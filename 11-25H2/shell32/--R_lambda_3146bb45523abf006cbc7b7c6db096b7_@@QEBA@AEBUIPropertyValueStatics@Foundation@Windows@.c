/*
 * XREFs of ??R_lambda_3146bb45523abf006cbc7b7c6db096b7_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x18047E9DC
 * Callers:
 *     ??$box_value@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x18047B4A4 (--$box_value@V-$duration@_JU-$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA-AUIInspectable.c)
 *     ??$call@AEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@Z @ 0x18047B714 (--$call@AEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_3146bb45523abf006cbc7b7c6db096b7_::operator()(_QWORD **a1, _QWORD *a2, __int64 *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  _QWORD *result; // rax
  int v8; // [rsp+24h] [rbp-34h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  _QWORD *v11; // [rsp+40h] [rbp-18h] BYREF

  v11 = a2;
  v5 = *a3;
  v11 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v5 + 176LL))(v5, **a1, &v11);
  winrt::check_hresult(&v8, v6, (__int64)&v9);
  result = a2;
  *a2 = v11;
  return result;
}
