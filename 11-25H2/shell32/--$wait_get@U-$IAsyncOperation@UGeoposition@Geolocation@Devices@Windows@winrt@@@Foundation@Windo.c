/*
 * XREFs of ??$wait_get@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@1@@Z @ 0x18059B670
 * Callers:
 *     TryGetSolarLocation @ 0x18059C8EC (TryGetSolarLocation.c)
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800DEB5C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180201750 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x18059B554 (--$wait_for_completed@U-$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Founda.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18059C824 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UGeoposition@Geolocation@Devi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Geolocation::Geoposition>>(
        winrt *this,
        __int64 *a2)
{
  unsigned int v4; // eax
  enum AsyncStatus v5; // edx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, void **); // rbx
  struct IUnknown *v8; // rdx
  void **v9; // rax
  int v10; // eax
  int v12; // [rsp+28h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+58h] [rbp+10h] BYREF

  v4 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Geolocation::Geoposition>>::Status(a2);
  if ( !v4 )
    v4 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Geolocation::Geoposition>>(
           a2,
           v5);
  winrt::impl::check_status_canceled((winrt::impl *)v4, v5);
  *(_QWORD *)this = 0LL;
  v6 = *a2;
  v12 = 0;
  v13 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v6 + 64LL);
  v9 = winrt::put_abi(this, v8);
  v10 = v7(v6, v9);
  winrt::check_hresult(&v14, v10, (__int64)&v12);
  return this;
}
