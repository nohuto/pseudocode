/*
 * XREFs of ??$call@AEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@QEAA@AEBUhstring@param@7@0@Z@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x18001C6AC
 * Callers:
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1_::operator() @ 0x18001C1E4 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_3_--_lambda_1_--operator().c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??R_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@5@0@Z@QEBA@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1800C5848 (--R_lambda_24__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1801C656C (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x180228414 (--$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180228530 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ___call_AEAV_lambda_32____0___0OnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__QEAA_AEBUhstring_param_7_0_Z____factory_cache_entry_UOnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdServiceTicketRequestFactory_23456__impl_winrt__QEAA_A_PAEAV_lambda_32____0___0OnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_2_QEAA_AEBUhstring_param_2_0_Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        __int64 a2,
        _QWORD *a3)
{
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v7[2]; // [rsp+28h] [rbp-38h] BYREF
  _DWORD *v8; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp-10h]
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  v9[0] = 1;
  v9[1] = 69;
  v10 = L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest";
  v8 = v9;
  winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>(
    &v11,
    &v8);
  v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
  if ( v11 && (v12 = 0LL, (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12), (v7[0] = v12) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v7);
    v7[1] = (__int64)&qword_180471DB8;
    _InterlockedIncrement64(&qword_180471DB8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>,
            (signed __int64)v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180471DC0);
    }
    `winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes'::`1'::_lambda_24__::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>);
    _InterlockedDecrement64(&qword_180471DB8);
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v11);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
      &v11,
      a2,
      *a3,
      a3[1]);
    if ( v5 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  }
  return a2;
}
