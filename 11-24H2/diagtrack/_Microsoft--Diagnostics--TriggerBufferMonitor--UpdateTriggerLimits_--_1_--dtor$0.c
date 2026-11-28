/*
 * XREFs of _Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits_::_1_::dtor$0 @ 0x1803555BF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 32);
}
