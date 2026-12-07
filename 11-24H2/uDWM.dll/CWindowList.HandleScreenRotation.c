/*
 * XREFs of ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAngle@TransitionManager@Transitions@Udwm@winrt@@QEAAXHH@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::HandleScreenRotation(CWindowList *this)
{
  const struct std::nothrow_t *v2; // rdx
  __int64 v3; // rcx
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v5; // r9
  int updated; // eax
  unsigned int v7; // ebx
  _RTL_CRITICAL_SECTION *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v11; // [rsp+58h] [rbp+20h]

  v9[0] = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v3, v2);
    winrt::Udwm::Transitions::TransitionManager::UpdateAngle(Current);
  }
  catch ( ... )
  {
    v11 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x96F,
            (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
            v5);
    CGuard<CDwmCS>::~CGuard<CDwmCS>(v9);
    return v11;
  }
  updated = CWindowList::ForceUpdateScene(this);
  v7 = updated;
  if ( updated >= 0 )
  {
    CGuard<CDwmCS>::~CGuard<CDwmCS>(v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2416LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)updated);
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    return v7;
  }
}
