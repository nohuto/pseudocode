/*
 * XREFs of _CDesktopManager::InitializeComObjects_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCDisplayBroker@@U?$default_delete@VCDisplayBroker@@@std@@@std@@QEAA@XZ
 */

void __fastcall CDesktopManager::InitializeComObjects_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_ptr<CDisplayBroker>::~unique_ptr<CDisplayBroker>((__int64 **)(a2 + 72));
}
