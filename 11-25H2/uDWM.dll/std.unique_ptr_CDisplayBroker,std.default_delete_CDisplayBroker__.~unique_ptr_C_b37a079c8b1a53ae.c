/*
 * XREFs of ??1?$unique_ptr@VCDisplayBroker@@U?$default_delete@VCDisplayBroker@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 *     _CDesktopManager::InitializeComObjects_::_1_::dtor$0
 * Callees:
 *     ??R?$default_delete@VCDisplayBroker@@@std@@QEBAXPEAVCDisplayBroker@@@Z
 */

void __fastcall std::unique_ptr<CDisplayBroker>::~unique_ptr<CDisplayBroker>(__int64 **a1)
{
  if ( *a1 )
  {
    std::default_delete<CDisplayBroker>::operator()((__int64)a1, *a1);
  }
}
