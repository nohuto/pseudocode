/*
 * XREFs of ??R_lambda_8af339ae7842640c8965974f3ecc97ea_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ??$box_value@U_GUID@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBU_GUID@@@Z
 *     ??$call@AEAV_lambda_8af339ae7842640c8965974f3ecc97ea_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_8af339ae7842640c8965974f3ecc97ea_@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_8af339ae7842640c8965974f3ecc97ea_::operator()(__int128 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // r9
  __int128 *v5; // rdx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, __int128 *, __int64 *); // rax
  signed int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = a2;
  v3 = *a3;
  v13 = 0LL;
  v5 = *a1;
  v11 = 0;
  v6 = *v3;
  v12 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v6 + 160);
  v10 = *v5;
  v8 = v7(v3, &v10, &v13);
  winrt::check_hresult((signed int *)&v14, v8, &v11);
  *a2 = v13;
  return a2;
}
