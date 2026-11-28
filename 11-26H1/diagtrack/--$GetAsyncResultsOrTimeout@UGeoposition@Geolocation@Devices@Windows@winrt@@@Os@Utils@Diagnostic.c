/*
 * XREFs of ??$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18027B3F4
 * Callers:
 *     ?IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18027CD3C (-IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0W4EventOptions@wil@@@?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1800CD1E4 (--$-0W4EventOptions@wil@@@-$shared_any_t@V-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??E?$_Atomic_integral@K$03@std@@QEAAKH@Z @ 0x18019D010 (--E-$_Atomic_integral@K$03@std@@QEAAKH@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??A?$array@U?$atomic@K@std@@$05@std@@QEAAAEAU?$atomic@K@1@_K@Z @ 0x18024FCD8 (--A-$array@U-$atomic@K@std@@$05@std@@QEAAAEAU-$atomic@K@1@_K@Z.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18024FF28 (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UGetDefaultSignInAccountResul.c)
 *     ??$?0V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@234@KK@Z@@?$AsyncOperationCompletedHandler@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@23@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@678@KK@Z@@Z @ 0x18027B2A8 (--$-0V_lambda_1_@-1---$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@UGeoposition@Geolocation@Devices@34@@impl@winrt@@QEBA@XZ @ 0x18027C8FC (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UGeoposition@Geoloca.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4)
{
  __int64 v5; // rcx
  signed int v6; // eax
  void *v7; // rcx
  volatile signed __int32 *v9; // rax
  unsigned int v10; // [rsp+20h] [rbp-50h]
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF
  __int128 v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  int v18; // [rsp+90h] [rbp+20h] BYREF

  v18 = a3;
  if ( `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts[a4] == -1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB1A,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v10);
  if ( `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts[a4]
    && `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts[a4]
     + `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts[a4]
     / 0xFFFFFFFF )
  {
    v9 = (volatile signed __int32 *)std::array<std::atomic<unsigned long>,6>::operator[](
                                      (__int64)`Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts,
                                      a4);
    std::_Atomic_integral<unsigned long,4>::operator++(v9);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB1F,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v10);
  }
  v5 = *(_QWORD *)(a2 + 56);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v5 + 16LL))(
    v5,
    &v11);
  v18 = 0;
  ____0W4EventOptions_wil_____shared_any_t_V__event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    v13,
    &v18);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v14,
    v13);
  ____0V_lambda_1___1____GetAsyncResultsOrTimeout_UGeoposition_Geolocation_Devices_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUGeoposition_Geolocation_Devices_Windows_winrt__AEBV__function___A6A_AU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_234_KK_Z____AsyncOperationCompletedHandler_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__QEAA_V_lambda_1___1____GetAsyncResultsOrTimeout_UGeoposition_Geolocation_Devices_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUGeoposition_Geolocation_Devices_23_AEBV__function___A6A_AU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_678_KK_Z__Z(
    &v12,
    v14);
  v15 = 0;
  v16 = 0LL;
  v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v11)[6])(v11, v12);
  winrt::check_hresult(&v18, v6, &v15);
  if ( v12 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  if ( v13[0] )
    v7 = *(void **)v13[0];
  else
    v7 = 0LL;
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v7, 0x1388u) )
  {
    winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::Cancel(&v11);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB3F,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v10);
  }
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Geolocation::Geoposition>,winrt::Windows::Devices::Geolocation::Geoposition>::GetResults(
    &v11,
    a1);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v13);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v11);
  return a1;
}
