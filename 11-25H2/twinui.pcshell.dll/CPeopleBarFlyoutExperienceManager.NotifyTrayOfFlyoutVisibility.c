/*
 * XREFs of ?NotifyTrayOfFlyoutVisibility@CPeopleBarFlyoutExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ??1CPeopleBarFlyoutExperienceManager@@UEAA@XZ
 *     ?OnViewDestroyed@CPeopleBarFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CPeopleBarFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CPeopleBarFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPeopleBarFlyoutExperienceManager::NotifyTrayOfFlyoutVisibility(
        CPeopleBarFlyoutExperienceManager *this,
        unsigned __int8 a2)
{
  WPARAM v2; // rbx
  HWND WindowW; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( *((_BYTE *)this + 72) != a2 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        843LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
    PostMessageW(WindowW, 0x4F6u, v2, 0LL);
    *((_BYTE *)this + 72) = v2;
  }
  return 0LL;
}
