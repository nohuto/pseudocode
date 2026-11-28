/*
 * XREFs of wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_::operator() @ 0x180101EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BE4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  AgileGitPtr *v3; // rbx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (AgileGitPtr *)(a1 + 8);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  v4 = AgileGitPtr::CopyLocal(v3, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v9);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v6 = 269LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v6,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v4);
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  }
  v4 = (*(__int64 (__fastcall **)(void *, bool))(*(_QWORD *)v9 + 24LL))(v9, *a2 == 0);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v6 = 273LL;
    goto LABEL_5;
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
}
