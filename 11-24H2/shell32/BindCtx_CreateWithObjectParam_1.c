/*
 * XREFs of BindCtx_CreateWithObjectParam_1 @ 0x18024F388
 * Callers:
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x180256AAC (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     BindCtx_AddObjectParam_2 @ 0x18011891C (BindCtx_AddObjectParam_2.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_1(__int64 a1, __int64 a2, LPBC *a3)
{
  int v4; // ebx
  LPBC v5; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppbc = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_2((__int64)ppbc, (__int64)L"Avoid Drive Restriction Policy");
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v5->lpVtbl->AddRef)(v5);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
