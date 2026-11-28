/*
 * XREFs of TryGetSolarLocation @ 0x18059C8EC
 * Callers:
 *     ?Refresh@TODSolarScheduler@@UEAAJXZ @ 0x18059C640 (-Refresh@TODSolarScheduler@@UEAAJXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800E03E4 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$ActivateInstance@UGeolocator@Geolocation@Devices@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUGeolocator@Geolocation@Devices@23@XZ @ 0x18059AE74 (--$ActivateInstance@UGeolocator@Geolocation@Devices@Windows@winrt@@@IActivationFactory@Foundatio.c)
 *     ??$call@P6A?AUGeolocator@Geolocation@Devices@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UGeolocator@Geolocation@Devices@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUGeolocator@Geolocation@Devices@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x18059B29C (--$call@P6A-AUGeolocator@Geolocation@Devices@Windows@winrt@@AEBUIActivationFactory@Foundation@45.c)
 *     ??$wait_get@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@1@@Z @ 0x18059B670 (--$wait_get@U-$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windo.c)
 *     ?AllowFallbackToConsentlessPositions@?$consume_Windows_Devices_Geolocation_IGeolocator2@UGeolocator@Geolocation@Devices@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18059BC1C (-AllowFallbackToConsentlessPositions@-$consume_Windows_Devices_Geolocation_IGeolocator2@UGeoloca.c)
 *     ?Coordinate@?$consume_Windows_Devices_Geolocation_IGeoposition@UIGeoposition@Geolocation@Devices@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18059BE14 (-Coordinate@-$consume_Windows_Devices_Geolocation_IGeoposition@UIGeoposition@Geolocation@Devices.c)
 *     ?Point@?$consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint@UGeocoordinate@Geolocation@Devices@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18059C500 (-Point@-$consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint@UGeocoordinate@Geolocation@.c)
 *     ?Position@?$consume_Windows_Devices_Geolocation_IGeopoint@UIGeopoint@Geolocation@Devices@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18059C5B8 (-Position@-$consume_Windows_Devices_Geolocation_IGeopoint@UIGeopoint@Geolocation@Devices@Windows.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall TryGetSolarLocation(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  char v4; // si
  _QWORD *v5; // rax
  __int64 *v6; // rax
  __int64 *v8; // [rsp+30h] [rbp-58h] BYREF
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v9)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+38h] [rbp-50h] BYREF
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v12[48]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v13; // [rsp+98h] [rbp+10h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+18h] BYREF
  struct IUnknown v15; // [rsp+A8h] [rbp+20h] BYREF

  v11[1] = &qword_180764FC8;
  _InterlockedIncrement64(&qword_180764FC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Geolocation::Geolocator,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Devices::Geolocation::Geolocator>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Geolocation::Geolocator,winrt::Windows::Foundation::IActivationFactory>,
      &v15);
    _InterlockedDecrement64(&qword_180764FC8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180764FC8);
    v9 = _lambda_86cd9dff201a77d80e1c978ba27d4c9b_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Devices::Geolocation::Geolocator,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Devices::Geolocation::Geolocator (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      a1,
      (__int64)&v15,
      (void (__fastcall **)(__int64, __int64 *))&v9);
  }
  winrt::impl::consume_Windows_Devices_Geolocation_IGeolocator2<winrt::Windows::Devices::Geolocation::Geolocator>::AllowFallbackToConsentlessPositions(&v15);
  *(_DWORD *)v12 = 0;
  *(_OWORD *)&v12[8] = 0LL;
  v2 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD))v15.lpVtbl->QueryInterface + 7))(v15.lpVtbl, 0LL);
  winrt::check_hresult((int *)&v13, v2, (__int64)v12);
  v13 = 0LL;
  *(_DWORD *)v12 = 0;
  *(_OWORD *)&v12[8] = 0LL;
  v3 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, __int64, __int64 *))v15.lpVtbl->QueryInterface + 14))(
         v15.lpVtbl,
         9000000000LL,
         100000000LL,
         &v13);
  winrt::check_hresult((int *)&v14, v3, (__int64)v12);
  v14 = v13;
  winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Geolocation::Geoposition>>(
    (winrt *)&v8,
    &v14);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
  v13 = 0LL;
  v4 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v8, &v13);
  if ( v13 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v13);
  if ( v4 )
  {
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
    *(_BYTE *)(a1 + 16) = 0;
  }
  else
  {
    v5 = winrt::impl::consume_Windows_Devices_Geolocation_IGeoposition<winrt::Windows::Devices::Geolocation::IGeoposition>::Coordinate(
           &v8,
           v11);
    v6 = winrt::impl::consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint<winrt::Windows::Devices::Geolocation::Geocoordinate>::Point(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v5,
           &v10);
    winrt::impl::consume_Windows_Devices_Geolocation_IGeopoint<winrt::Windows::Devices::Geolocation::IGeopoint>::Position(
      v6,
      v12);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v11);
    *(_OWORD *)a1 = *(_OWORD *)v12;
    *(_BYTE *)(a1 + 16) = 1;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
  }
  return a1;
}
