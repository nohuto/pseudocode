/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayHideAnimation(CPenWorkspaceExperienceManager *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // r8d
  __int64 v5; // rax
  __int128 v6; // xmm0
  char *v7; // rcx
  int (__fastcall ***v8)(ExperienceManagerUtils *, GUID *, __int64 *); // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *((_DWORD *)this + 150);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        v4 = 2097230;
      }
      else
      {
        v4 = 2097232;
      }
    }
    else
    {
      v4 = 2097231;
    }
  }
  else
  {
    v4 = 2097229;
  }
  if ( *((_BYTE *)this + 608) || (v5 = 520LL, *((_BYTE *)this + 609)) )
  {
    v5 = 536LL;
  }
  v6 = *(_OWORD *)((char *)this + v5);
  v7 = (char *)this + 416;
  v8 = (int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *))*((_QWORD *)this + 21);
  v12 = v6;
  v9 = CExperienceManagerAnimationHelper::Begin((__int64)v7, v8, v4, 0LL, 0LL, 0LL, 0LL, (__int64)&v12);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1456LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
