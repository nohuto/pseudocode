/*
 * XREFs of ?get_AreExperienceViewAndCursorOnTheSameMonitor@CVirtualTouchpadExperienceManager@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualTouchpadExperienceManager::get_AreExperienceViewAndCursorOnTheSameMonitor(
        CVirtualTouchpadExperienceManager *this,
        bool *a2)
{
  __int64 (__fastcall ***v4)(__int64, int *, __int64); // rcx
  HWND v6; // rax
  const char *v7; // r9
  __int64 v8; // rdx
  HMONITOR v9; // rbx
  HMONITOR v10; // rax
  POINT pt; // [rsp+20h] [rbp-58h]
  POINT v12; // [rsp+28h] [rbp-50h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 11);
  if ( !v4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      721LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               v4,
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  memset(&wndpl, 0, sizeof(wndpl));
  if ( !GetWindowPlacement(v6, &wndpl) )
  {
    v8 = 725LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v7);
  }
  v12 = 0LL;
  pt = *(POINT *)&wndpl.rcNormalPosition.left;
  if ( !(*((unsigned int (__fastcall **)(POINT *))this + 103))(&v12) )
  {
    v8 = 729LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v7);
  }
  v9 = MonitorFromPoint(pt, 2u);
  if ( v9 == (HMONITOR)-1LL )
  {
    v8 = 732LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v7);
  }
  v10 = MonitorFromPoint(v12, 2u);
  if ( v10 == (HMONITOR)-1LL )
  {
    v8 = 735LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v7);
  }
  *a2 = v10 == v9;
  return 0LL;
}
