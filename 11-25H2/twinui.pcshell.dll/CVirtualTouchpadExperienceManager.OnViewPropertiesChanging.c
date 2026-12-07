/*
 * XREFs of ?OnViewPropertiesChanging@CVirtualTouchpadExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualTouchpadExperienceManager::OnViewPropertiesChanging(
        CVirtualTouchpadExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  struct tagRECT v9; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_QWORD *)this + 4) )
  {
    v4 = *((_QWORD *)this + 37);
    if ( v4 )
    {
      v9 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v4 + 56LL))(v4, &v9);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 976LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
        *((_DWORD *)this + 182) = 0;
        return v6;
      }
      v5 = CSingleViewShellExperience::SetPosition(a2, &v9);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 977LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
