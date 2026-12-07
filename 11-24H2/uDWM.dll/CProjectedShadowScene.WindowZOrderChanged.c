/*
 * XREFs of ?WindowZOrderChanged@CProjectedShadowScene@@QEAAXXZ
 * Callers:
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ZOrderProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProjectedShadowScene::WindowZOrderChanged(CProjectedShadowScene *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CProjectedShadowScene::ZOrderProjectedShadowReceiverVisual(this);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v2);
}
