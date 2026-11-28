/*
 * XREFs of ??R_lambda_ca425077811c26dd994b3d0531fe1de0_@@QEBA@AEBUIJsonValueStatics@Json@Data@Windows@winrt@@@Z @ 0x18032131C
 * Callers:
 *     ??$call@AEAV_lambda_ca425077811c26dd994b3d0531fe1de0_@@@?$factory_cache_entry@UJsonValue@Json@Data@Windows@winrt@@UIJsonValueStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_ca425077811c26dd994b3d0531fe1de0_@@@Z @ 0x18031EBE4 (--$call@AEAV_lambda_ca425077811c26dd994b3d0531fe1de0_@@@-$factory_cache_entry@UJsonValue@Json@Da.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x180323DA0 (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020C76C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_ca425077811c26dd994b3d0531fe1de0_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // eax
  int v10; // [rsp+28h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v4 = *a1;
  v5 = *a3;
  v12 = 0LL;
  v10 = 0;
  v6 = *v4;
  v7 = *v5;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v7 + 80))(v5, v6, &v12);
  winrt::check_hresult((int *)&v13, v8, (__int64)&v10);
  *a2 = v12;
  return a2;
}
