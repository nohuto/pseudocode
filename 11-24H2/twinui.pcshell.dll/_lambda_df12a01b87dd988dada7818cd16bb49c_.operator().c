/*
 * XREFs of ??R_lambda_df12a01b87dd988dada7818cd16bb49c_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ??$box_value@H$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBH@Z
 *     ??$call@AEAV_lambda_df12a01b87dd988dada7818cd16bb49c_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_df12a01b87dd988dada7818cd16bb49c_@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_df12a01b87dd988dada7818cd16bb49c_::operator()(unsigned int **a1, _QWORD *a2, __int64 **a3)
{
  unsigned int *v3; // rax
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
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v7 + 80))(v4, v6, &v12);
  winrt::check_hresult((signed int *)&v13, v8, &v10);
  *a2 = v12;
  return a2;
}
