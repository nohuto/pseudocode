/*
 * XREFs of ?StopAnimation@CThumbnailTransition@@QEAAXXZ
 * Callers:
 *     ??1CThumbnailTransition@@UEAA@XZ
 *     ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 *     ?OnAnimationComplete@CThumbnailTransition@@UEAAJI@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_CleanupAnimation@CThumbnailTransition@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CThumbnailTransition::StopAnimation(CThumbnailTransition *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( *((_BYTE *)this + 36) )
  {
    *((_BYTE *)this + 36) = 0;
    CThumbnailTransition::_CleanupAnimation(this);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v2);
}
