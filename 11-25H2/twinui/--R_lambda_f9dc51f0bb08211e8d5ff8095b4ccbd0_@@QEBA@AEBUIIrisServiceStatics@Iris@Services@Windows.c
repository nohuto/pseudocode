/*
 * XREFs of ??R_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_@@QEBA@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1802043B0
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_@@CA@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@Z @ 0x180200EE0 (-_lambda_invoker_cdecl_@_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_@@CA@AEBUIIrisServiceStatics@Ir.c)
 *     ?GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ @ 0x1802058D0 (-GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020B8F0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_::operator()(__int64 a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  unsigned int v6; // eax
  int v8; // [rsp+28h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v10 = a1;
  v3 = *a3;
  v10 = 0LL;
  v8 = 0;
  v5 = *v3;
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 48))(v3, &v10);
  winrt::check_hresult(&v11, v6, &v8);
  *a2 = v10;
  return a2;
}
