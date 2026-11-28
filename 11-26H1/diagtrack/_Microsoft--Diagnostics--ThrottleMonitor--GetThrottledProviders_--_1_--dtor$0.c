/*
 * XREFs of _Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders_::_1_::dtor$0 @ 0x18036531F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
