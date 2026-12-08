/*
 * XREFs of BindCtx_CreateWithObjectParam_4
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_4
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_4(__int64 a1, CDummyUnknown *a2, __int64 *a3)
{
  int v5; // ebx
  LPBC v6; // rcx
  LPBC v8; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v5 = CreateBindCtx(0, &v8);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_4(v8, (__int64)L"UsersFilesDescription", a2);
    if ( v5 >= 0 )
    {
      v6 = v8;
      *a3 = (__int64)v8;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
