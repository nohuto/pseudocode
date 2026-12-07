/*
 * XREFs of ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?AbortAnimation@CLoginTransition@@QEAAXXZ
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?PostTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@234@@Z
 *     ?PreTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@234@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::RotationModeChange(
        CWindowList *this,
        const struct MILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE *a2)
{
  const struct std::nothrow_t *v4; // rdx
  __int64 v5; // rcx
  CLoginTransition *v6; // rcx
  int v7; // eax
  const struct std::nothrow_t *v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  struct winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v12; // r9
  struct winrt::Udwm::Transitions::TransitionManager *v14; // rax
  const char *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v17; // [rsp+40h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+48h] [rbp+20h] BYREF

  v18 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( !CDesktopManager::IsWindowAnimationEnabled() || (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  }
  else
  {
    if ( *((_DWORD *)a2 + 1) )
    {
      CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
      v6 = (CLoginTransition *)*((_QWORD *)this + 72);
      if ( v6 )
      {
        CLoginTransition::AbortAnimation(v6);
      }
      v7 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
      v10 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7990LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v7);
LABEL_8:
        CGuard<CDwmCS>::~CGuard<CDwmCS>(&v18);
        return v10;
      }
      try
      {
        Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v9, v8);
        winrt::Udwm::Transitions::TransitionManager::PreTransition((__int64)Current);
      }
      catch ( ... )
      {
        v10 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x1F3B,
                (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                v12);
        goto LABEL_8;
      }
    }
    else
    {
      try
      {
        v14 = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v5, v4);
        winrt::Udwm::Transitions::TransitionManager::PostTransition((__int64)v14, 1);
      }
      catch ( ... )
      {
        v17 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x1F42,
                (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                v15);
        CGuard<CDwmCS>::~CGuard<CDwmCS>(&v18);
        return v17;
      }
    }
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v18);
  }
  return 0LL;
}
