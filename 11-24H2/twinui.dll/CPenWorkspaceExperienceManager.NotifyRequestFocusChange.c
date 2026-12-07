/*
 * XREFs of ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::NotifyRequestFocusChange(
        CPenWorkspaceExperienceManager *this,
        int *a2)
{
  int ViewWindow; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const char *v7; // r9
  HWND hWnd; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v10; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)off_180403DC0);
  hWnd = 0LL;
  ViewWindow = CPenWorkspaceExperienceManager::GetViewWindow(
                 (CPenWorkspaceExperienceManager *)((char *)this - 64),
                 &hWnd);
  v5 = ViewWindow;
  if ( ViewWindow >= 0 )
  {
    if ( !SetForegroundWindow(hWnd) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x361,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v7);
    }
    ViewWindow = CSingleViewShellExperience::Reactivate(
                   (CPenWorkspaceExperienceManager *)((char *)this + 80),
                   v11,
                   0LL,
                   0LL);
    v5 = ViewWindow;
    if ( ViewWindow >= 0 )
    {
      *a2 = 1;
      return 0;
    }
    v6 = 866LL;
  }
  else
  {
    v6 = 864LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)ViewWindow);
  return v5;
}
