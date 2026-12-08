/*
 * XREFs of BindCtx_CreateWithObjectParam_0
 * Callers:
 *     ?_ReInitialize@CDefView@@AEAAJXZ
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_5
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_0(__int64 a1, CDummyUnknown *a2, __int64 *a3)
{
  int v5; // ebx
  LPBC v6; // rcx
  LPBC v8; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v5 = CreateBindCtx(0, &v8);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_5(v8, (__int64)L"ProgressAggregatorProvider", a2);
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
