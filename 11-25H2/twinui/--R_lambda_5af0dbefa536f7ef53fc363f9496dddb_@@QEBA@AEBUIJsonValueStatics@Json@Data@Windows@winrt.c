/*
 * XREFs of ??R_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@QEBA@AEBUIJsonValueStatics@Json@Data@Windows@winrt@@@Z @ 0x1803202B0
 * Callers:
 *     ??$call@AEAV_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@@?$factory_cache_entry@UJsonValue@Json@Data@Windows@winrt@@UIJsonValueStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@@Z @ 0x18031D898 (--$call@AEAV_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@@-$factory_cache_entry@UJsonValue@Json@Da.c)
 *     ?CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z @ 0x1803217CC (-CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020B8F0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_5af0dbefa536f7ef53fc363f9496dddb_::operator()(_BYTE **a1, _QWORD *a2, __int64 **a3)
{
  _BYTE *v3; // rax
  __int64 *v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *a1;
  v4 = *a3;
  v5 = a2;
  v11 = 0LL;
  v9 = 0;
  LOBYTE(a2) = *v3;
  v6 = *v4;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, __int64 *))(v6 + 64))(v4, a2, &v11);
  winrt::check_hresult((int *)&v12, v7, (__int64)&v9);
  *v5 = v11;
  return v5;
}
