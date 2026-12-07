/*
 * XREFs of ?SetZBand@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewCreated@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CControlCenterExperienceManager::SetZBand(CControlCenterExperienceManager *this)
{
  int v2; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  unsigned int v4; // edi
  HWND v6; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 18) )
  {
    return 0LL;
  }
  v2 = CSingleViewShellExperience::SetWindowBand((__int64)this + 120);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1716LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
  v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 18),
               v3);
  if ( v6 && !SetWindowPos(v6, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6BA,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
             v7);
  }
  else
  {
    return 0LL;
  }
}
