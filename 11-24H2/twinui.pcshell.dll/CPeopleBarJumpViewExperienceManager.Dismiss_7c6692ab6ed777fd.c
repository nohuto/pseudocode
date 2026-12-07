/*
 * XREFs of ?Dismiss@CPeopleBarJumpViewExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ?Dismiss@CPeopleBarJumpViewExperienceManager@@UEAAJXZ
 *     ?OnDismiss@CPeopleBarJumpViewExperienceManager@@UEAAJXZ
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPeopleBarJumpViewExperienceManager::Dismiss(CPeopleBarJumpViewExperienceManager *this, char a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  HWND WindowW; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 24) == 2 )
  {
    if ( *((_QWORD *)this + 10) )
    {
      v3 = CSingleViewShellExperience::DestroyView((CPeopleBarJumpViewExperienceManager *)((char *)this + 56));
      if ( v3 < 0 )
      {
        v4 = 424LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v4,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
          (const char *)(unsigned int)v3);
        return (unsigned int)v3;
      }
    }
    if ( a2 )
    {
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      if ( !SetForegroundWindow(WindowW) )
      {
        v3 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          441LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
          (const char *)0x80004005LL);
        v4 = 429LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
