/*
 * XREFs of ?CreateRect@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 * Callers:
 *     ??0?$IReference@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBURect@123@@Z
 *     ??R_lambda_d2d745a365ed96454831d77c0426b2fd_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Foundation_IPropertyValueStatics<winrt::Windows::Foundation::IPropertyValueStatics>::CreateRect(
        __int64 *a1,
        _QWORD *a2,
        __int128 *a3)
{
  __int64 v3; // rcx
  __int64 (__fastcall *v5)(__int64, __int128 *, __int64 *); // rax
  signed int v6; // eax
  __int64 v7; // r8
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  __int128 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  v3 = *a1;
  v12 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 200LL);
  v9 = *a3;
  v6 = v5(v3, &v9, &v12);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, &v10, v7);
  }
  *a2 = v12;
  return a2;
}
