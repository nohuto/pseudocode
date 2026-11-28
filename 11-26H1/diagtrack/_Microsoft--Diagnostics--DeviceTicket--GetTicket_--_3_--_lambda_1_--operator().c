/*
 * XREFs of _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1_::operator() @ 0x1800CF9B4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___::_Do_call @ 0x1800CF990 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--DeviceTicket--GetTicket_--_3_--_lambda_1__winr.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?Create@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUApplication@StateRepository@Internal@Windows@3@@Z @ 0x1800CFB18 (-Create@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplica.c)
 *     ??$call@AEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@QEAA@AEBUhstring@param@7@0@Z@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x1800CFB7C (--$call@AEAV_lambda_32__@-0---0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Win.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x1800CFD8C (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1_::operator()(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rcx
  __int64 v5; // r9
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD v10[2]; // [rsp+28h] [rbp-58h] BYREF
  _DWORD *v11; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v13; // [rsp+50h] [rbp-30h]
  _DWORD *v14; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v15[4]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF
  __int64 *v18; // [rsp+B0h] [rbp+30h]

  v3 = *a1;
  v4 = (_QWORD *)a1[1];
  v5 = v4[2];
  v6 = v4;
  if ( v4[3] > 7uLL )
    v6 = (_QWORD *)*v4;
  if ( (_DWORD)v5 )
  {
    if ( *((_WORD *)v6 + (unsigned int)v5) )
      goto LABEL_19;
    v15[0] = 1;
    v15[1] = v5;
    v16 = v6;
    v14 = v15;
  }
  else
  {
    v14 = 0LL;
  }
  v7 = v4 + 4;
  v8 = v7[2];
  if ( v7[3] > 7uLL )
    v7 = (_QWORD *)*v7;
  if ( (_DWORD)v8 )
  {
    if ( !*((_WORD *)v7 + (unsigned int)v8) )
    {
      v12[0] = 1;
      v12[1] = v8;
      v13 = v7;
      v11 = v12;
      goto LABEL_11;
    }
LABEL_19:
    abort();
  }
  v11 = 0LL;
LABEL_11:
  v10[0] = &v14;
  v10[1] = &v11;
  v18 = &qword_180486AE8;
  _InterlockedIncrement64(&qword_180486AE8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory> )
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>,
      &v17,
      &v14,
      &v11);
    _InterlockedDecrement64(&qword_180486AE8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486AE8);
    ___call_AEAV_lambda_32____0___0OnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__QEAA_AEBUhstring_param_7_0_Z____factory_cache_entry_UOnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdServiceTicketRequestFactory_23456__impl_winrt__QEAA_A_PAEAV_lambda_32____0___0OnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_2_QEAA_AEBUhstring_param_2_0_Z__Z(
      v7,
      &v17,
      v10);
  }
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
    v3,
    a2,
    &v17);
  if ( v17 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v17);
  return a2;
}
