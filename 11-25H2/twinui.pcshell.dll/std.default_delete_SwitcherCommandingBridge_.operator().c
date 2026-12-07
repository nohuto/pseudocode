/*
 * XREFs of ??R?$default_delete@VSwitcherCommandingBridge@@@std@@QEBAXPEAVSwitcherCommandingBridge@@@Z
 * Callers:
 *     ??1?$unique_ptr@VSwitcherCommandingBridge@@U?$default_delete@VSwitcherCommandingBridge@@@std@@@std@@QEAA@XZ
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 * Callees:
 *     ??1SwitcherCommandingBridge@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<SwitcherCommandingBridge>::operator()(__int64 a1, SwitcherCommandingBridge *a2)
{
  if ( a2 )
  {
    SwitcherCommandingBridge::~SwitcherCommandingBridge(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x58);
  }
}
