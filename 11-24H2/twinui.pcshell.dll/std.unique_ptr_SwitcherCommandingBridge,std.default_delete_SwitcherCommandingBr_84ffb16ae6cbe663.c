/*
 * XREFs of ??1?$unique_ptr@VSwitcherCommandingBridge@@U?$default_delete@VSwitcherCommandingBridge@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CMultitaskingViewManager@@UEAA@XZ
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 *     _CMultitaskingViewManager::CMultitaskingViewManager_::_1_::dtor$26
 * Callees:
 *     ??R?$default_delete@VSwitcherCommandingBridge@@@std@@QEBAXPEAVSwitcherCommandingBridge@@@Z
 */

void __fastcall std::unique_ptr<SwitcherCommandingBridge>::~unique_ptr<SwitcherCommandingBridge>(
        SwitcherCommandingBridge **a1)
{
  if ( *a1 )
  {
    std::default_delete<SwitcherCommandingBridge>::operator()((__int64)a1, *a1);
  }
}
