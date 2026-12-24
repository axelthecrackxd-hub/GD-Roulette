#include "WebRequestQueue.hpp"

using namespace geode::prelude;

void WebRequestQueue::enqueue(Request req)
{
	m_requests.emplace(std::move(req));
}

void WebRequestQueue::flush() {}
