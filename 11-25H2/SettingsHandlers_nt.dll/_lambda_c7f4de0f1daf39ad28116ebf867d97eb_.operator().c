/*
 * XREFs of ??R_lambda_c7f4de0f1daf39ad28116ebf867d97eb_@@QEBA@AEBUIInputHapticsManagerStatics@Haptics@Devices@Windows@winrt@@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_c7f4de0f1daf39ad28116ebf867d97eb_@@CA@AEBUIInputHapticsManagerStatics@Haptics@Devices@Windows@winrt@@@Z
 *     ?GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_c7f4de0f1daf39ad28116ebf867d97eb_::operator()(__int64 a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF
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
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 64))(v3, &v10);
  winrt::check_hresult((signed int *)&v11, v6, &v8);
  *a2 = v10;
  return a2;
}
