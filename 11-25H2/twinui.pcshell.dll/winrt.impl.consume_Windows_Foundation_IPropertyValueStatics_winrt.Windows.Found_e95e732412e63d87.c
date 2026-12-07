/*
 * XREFs of ?CreateUInt64Array@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CB_K@3@@Z
 * Callers:
 *     ??R_lambda_af6693df7b983eb879383cdda77839b2_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ??$get_abi@$$CB_K@winrt@@YA?A_PU?$array_view@$$CB_K@0@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Foundation_IPropertyValueStatics<winrt::Windows::Foundation::IPropertyValueStatics>::CreateUInt64Array(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, __int64 *); // r10
  __int64 v7; // r11
  signed int v8; // eax
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-28h] BYREF
  __int128 v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = a2;
  v13 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v10 = *a3;
  v5 = winrt::get_abi<unsigned __int64 const>(&v10);
  v8 = v6(v7, *((unsigned int *)a3 + 2), v5, &v13);
  winrt::check_hresult((signed int *)&v14, v8, &v11);
  *a2 = v13;
  return a2;
}
