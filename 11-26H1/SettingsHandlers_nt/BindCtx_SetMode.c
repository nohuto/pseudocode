/*
 * XREFs of BindCtx_SetMode @ 0x180223DCC
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180224B64 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     CreateBindCtx_0 @ 0x18000E8AB (CreateBindCtx_0.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801CF024 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx_0; // edi
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+2Ch] [rbp-2Ch]

  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a3);
    if ( BindCtx_0 < 0 )
      return (unsigned int)BindCtx_0;
  }
  v9 = 16LL;
  v10 = a2;
  v11 = 0;
  if ( a1
    && (v7 = ((__int64 (__fastcall *)(IBindCtx *, __int64 *))a1->GetBindOptions)(a1, &v9),
        v10 = a2,
        BindCtx_0 = v7,
        v7 < 0)
    || (BindCtx_0 = ((__int64 (__fastcall *)(LPBC, __int64 *))(*a3)->SetBindOptions)(*a3, &v9), BindCtx_0 < 0) )
  {
    SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  return (unsigned int)BindCtx_0;
}
