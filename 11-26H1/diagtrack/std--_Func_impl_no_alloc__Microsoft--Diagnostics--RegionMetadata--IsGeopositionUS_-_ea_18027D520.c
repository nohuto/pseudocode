/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::RegionMetadata::IsGeopositionUS_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Devices::Geolocation::Geoposition___::_Do_call @ 0x18027D520
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::RegionMetadata::IsGeopositionUS_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Devices::Geolocation::Geoposition___::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rax
  __int64 v4; // rcx
  signed int v5; // eax
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *(__int64 **)(a1 + 8);
  v9 = 0LL;
  v7 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 104LL))(v4, &v9);
  winrt::check_hresult((signed int *)&v10, v5, &v7);
  *a2 = v9;
  return a2;
}
