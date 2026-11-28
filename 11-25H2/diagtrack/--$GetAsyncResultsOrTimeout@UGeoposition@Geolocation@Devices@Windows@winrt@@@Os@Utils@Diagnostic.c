/*
 * XREFs of ??$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180235FB0
 * Callers:
 *     ?IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18023794C (-IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001BA00 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??E?$_Atomic_integral@K$03@std@@QEAAKH@Z @ 0x180150EC4 (--E-$_Atomic_integral@K$03@std@@QEAAKH@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DB2BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??A?$array@U?$atomic@K@std@@$05@std@@QEAAAEAU?$atomic@K@1@_K@Z @ 0x1801FAE80 (--A-$array@U-$atomic@K@std@@$05@std@@QEAAAEAU-$atomic@K@1@_K@Z.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801FB6A4 (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UGetDefaultSignInAccountResul.c)
 *     ??$?0V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@234@KK@Z@@?$AsyncOperationCompletedHandler@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@23@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@678@KK@Z@@Z @ 0x180235E78 (--$-0V_lambda_1_@-1---$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@UGeoposition@Geolocation@Devices@34@@impl@winrt@@QEBA@XZ @ 0x180237504 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UGeoposition@Geoloca.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v5; // rcx
  wil::details *Event; // rbx
  const char *v7; // r9
  __int64 v8; // rbx
  signed int v9; // eax
  void *v10; // rcx
  volatile signed __int32 *v12; // rax
  unsigned int v13; // [rsp+20h] [rbp-60h]
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-58h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-20h] BYREF
  __int128 v19; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  signed int v21; // [rsp+A8h] [rbp+28h] BYREF

  if ( `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts[a4] == -1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      2844LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v13);
  if ( `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts[a4]
    && `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts[a4]
     % 0xFFFFFFFF )
  {
    v12 = (volatile signed __int32 *)std::array<std::atomic<unsigned long>,6>::operator[](
                                       (__int64)`Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Devices::Geolocation::Geoposition>'::`2'::s_bucketCounts,
                                       a4);
    std::_Atomic_integral<unsigned long,4>::operator++(v12);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      2849LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v13);
  }
  v5 = *(_QWORD *)(a2 + 56);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v5 + 16LL))(
    v5,
    &v14);
  v16 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v7);
  GetLastError();
  _reset___shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__QEAAXPEAX_Z(
    (__int64)&v16,
    Event);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v17,
    &v16);
  ____0V_lambda_1___1____GetAsyncResultsOrTimeout_UGeoposition_Geolocation_Devices_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUGeoposition_Geolocation_Devices_Windows_winrt__AEBV__function___A6A_AU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_234_KK_Z____AsyncOperationCompletedHandler_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__QEAA_V_lambda_1___1____GetAsyncResultsOrTimeout_UGeoposition_Geolocation_Devices_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUGeoposition_Geolocation_Devices_23_AEBV__function___A6A_AU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_678_KK_Z__Z(
    v15,
    v17);
  v18 = 0;
  v19 = 0LL;
  v8 = v15[0];
  v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v14)[6])(v14, v15[0]);
  winrt::check_hresult(&v21, v9, &v18);
  if ( v8 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v15);
  if ( (_QWORD)v16 )
    v10 = *(void **)v16;
  else
    v10 = 0LL;
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v10, 0x1388u) )
  {
    winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::Cancel(&v14);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      2881LL,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v13);
  }
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Geolocation::Geoposition>,winrt::Windows::Devices::Geolocation::Geoposition>::GetResults(
    &v14,
    a1);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v16);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v14);
  return a1;
}
