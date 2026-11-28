/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$15 @ 0x180381B0F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 376);
}
