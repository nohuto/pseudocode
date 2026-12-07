/*
 * XREFs of ??R_lambda_31c76cf67978e40e190b18794b9e9852_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ??$box_value@_J$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_J@Z
 *     ??$call@AEAV_lambda_31c76cf67978e40e190b18794b9e9852_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_31c76cf67978e40e190b18794b9e9852_@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_31c76cf67978e40e190b18794b9e9852_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // rax
  __int64 *v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  signed int v8; // eax
  unsigned int v10; // [rsp+28h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v3 = *a1;
  v4 = *a3;
  v12 = 0LL;
  v10 = 0;
  v6 = *v3;
  v7 = *v4;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v7 + 96))(v4, v6, &v12);
  winrt::check_hresult((signed int *)&v13, v8, &v10);
  *a2 = v12;
  return a2;
}
