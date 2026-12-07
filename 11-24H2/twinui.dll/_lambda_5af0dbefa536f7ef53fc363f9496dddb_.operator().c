/*
 * XREFs of ??R_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@QEBA@AEBUIJsonValueStatics@Json@Data@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@@?$factory_cache_entry@UJsonValue@Json@Data@Windows@winrt@@UIJsonValueStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_5af0dbefa536f7ef53fc363f9496dddb_@@@Z
 *     ?CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_5af0dbefa536f7ef53fc363f9496dddb_::operator()(_BYTE **a1, _QWORD *a2, __int64 **a3)
{
  _BYTE *v3; // rax
  __int64 *v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rax
  signed int v7; // eax
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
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
  winrt::check_hresult((signed int *)&v12, v7, &v9);
  *v5 = v11;
  return v5;
}
