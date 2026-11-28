/*
 * XREFs of _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1_::operator() @ 0x18001C1E4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___::_Do_call @ 0x18001C1C0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--DeviceTicket--GetTicket_--_3_--_lambda_1__winr.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?Create@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUApplication@StateRepository@Internal@Windows@3@@Z @ 0x18001C33C (-Create@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplica.c)
 *     ??$call@AEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@QEAA@AEBUhstring@param@7@0@Z@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x18001C6AC (--$call@AEAV_lambda_32__@-0---0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Win.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180228530 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1_::operator()(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  unsigned int v5; // r8d
  __int64 v6; // r9
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD v11[2]; // [rsp+28h] [rbp-58h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v13[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h]
  _DWORD *v15; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v16[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]
  __int64 v18; // [rsp+A0h] [rbp+20h] BYREF
  __int64 *v19; // [rsp+B0h] [rbp+30h]

  v3 = *a1;
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1[1]);
  if ( v5 )
  {
    if ( *(_WORD *)(v4 + 2LL * v5) )
      goto LABEL_15;
    v16[0] = 1;
    v16[1] = v5;
    v17 = v4;
    v15 = v16;
  }
  else
  {
    v15 = 0LL;
  }
  v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6 + 32);
  if ( v7 )
  {
    if ( !*(_WORD *)(v9 + 2LL * v7) )
    {
      v13[0] = 1;
      v13[1] = v7;
      v14 = v9;
      v12 = v13;
      goto LABEL_7;
    }
LABEL_15:
    abort();
  }
  v12 = 0LL;
LABEL_7:
  v11[0] = &v15;
  v11[1] = &v12;
  v19 = &qword_180471DB8;
  _InterlockedIncrement64(&qword_180471DB8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory> )
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>,
      &v18,
      &v15,
      &v12);
    _InterlockedDecrement64(&qword_180471DB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180471DB8);
    ___call_AEAV_lambda_32____0___0OnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__QEAA_AEBUhstring_param_7_0_Z____factory_cache_entry_UOnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdServiceTicketRequestFactory_23456__impl_winrt__QEAA_A_PAEAV_lambda_32____0___0OnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_2_QEAA_AEBUhstring_param_2_0_Z__Z(
      v8,
      &v18,
      v11);
  }
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
    v3,
    a2,
    &v18);
  if ( v18 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
  return a2;
}
