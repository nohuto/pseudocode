/*
 * XREFs of ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F1C68
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F17C0 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F31CC (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1801F3514 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x180216520 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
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
    return 0LL;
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
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7B6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
