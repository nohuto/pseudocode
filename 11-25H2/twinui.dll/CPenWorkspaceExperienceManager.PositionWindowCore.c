/*
 * XREFs of ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PositionWindowCore(CPenWorkspaceExperienceManager *this)
{
  LONG v2; // r8d
  LONG v3; // edx
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  struct tagRECT v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 21) )
  {
    return 0LL;
  }
  v2 = *((_DWORD *)this + 127);
  v8.left = *((_DWORD *)this + 126);
  v3 = *((_DWORD *)this + 124) + v8.left;
  v4 = *((_DWORD *)this + 125);
  v8.right = v3;
  v8.bottom = v2 + v4;
  v8.top = v2;
  v5 = CSingleViewShellExperience::SetPosition((CPenWorkspaceExperienceManager *)((char *)this + 144), &v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1966LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
