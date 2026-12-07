/*
 * XREFs of ?TryDirectLaunchAumid@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@AEBV?$function@$$A6A_NPEAUHWND__@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z
 * Callers:
 *     _lambda_4aee4e3c3b6852573b2bc11bacb01f77_::operator()
 * Callees:
 *     ??$AumidDirectLaunched@W4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@DirectLaunchTelemetry@details@DirectLaunch@@SAX$$QEAW4DirectLaunchResult@012@@Z
 *     ??$get_token_information_nothrow@U_TOKEN_MANDATORY_LABEL@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_MANDATORY_LABEL@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64643166@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?EmitManifestedLaunchDelivery@details@DirectLaunch@@YAXW4DirectLaunchScenario@12@PEAUHWND__@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetHandlerWindowFromRegistry@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z
 *     ?TrySendLaunchMessage@details@DirectLaunch@@YA_NPEAUHWND__@@V?$basic_zstring_view@G@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall DirectLaunch::TryDirectLaunchAumid(__int128 *a1, __int64 a2, UINT a3)
{
  int token_information; // eax
  int v7; // edi
  HWND HandlerWindowFromRegistry; // rdi
  volatile signed __int32 **v9; // rax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rcx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-50h] BYREF
  void *Block; // [rsp+28h] [rbp-48h] BYREF
  HWND v16; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  __int128 v20; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v22; // [rsp+A8h] [rbp+38h] BYREF

  Block = 0LL;
  v22 = 2;
  token_information = wil::get_token_information_nothrow<_TOKEN_MANDATORY_LABEL,0>(&Block, -4LL);
  if ( token_information < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)token_information,
      (int)v14);
  }
  v7 = *(_DWORD *)(*(_QWORD *)Block + 8LL);
  operator delete(Block);
  if ( v7 > 0x2000 )
  {
    v22 = 6;
LABEL_17:
    DirectLaunch::details::DirectLaunchTelemetry::AumidDirectLaunched<enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(&v22);
    return 0;
  }
  v18 = *a1;
  HandlerWindowFromRegistry = (HWND)DirectLaunch::details::TryGetHandlerWindowFromRegistry((const WCHAR **)&v18);
  if ( !HandlerWindowFromRegistry )
  {
    v22 = 2;
    goto LABEL_17;
  }
  v14 = 0LL;
  v9 = tip2::tip_test<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>>::ensure_data(&v14);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v9 + 2), &v20);
  v10 = *(_QWORD *)(a2 + 56);
  if ( v10 )
  {
    v16 = HandlerWindowFromRegistry;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v10 + 16LL))(v10, &v16) )
    {
      v22 = 3;
LABEL_15:
      DirectLaunch::details::DirectLaunchTelemetry::AumidDirectLaunched<enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(&v22);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)&v14);
      wil::com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>(&v14);
      return 0;
    }
  }
  v19 = *a1;
  if ( !DirectLaunch::details::TrySendLaunchMessage(HandlerWindowFromRegistry, &v19, a3) )
  {
    v22 = 4;
    goto LABEL_15;
  }
  v11 = *tip2::tip_test<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>>::ensure_data(&v14);
  v17 = v11;
  if ( v11 )
  {
    _InterlockedIncrement(v11 + 70);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v11 + 2));
  *((_BYTE *)v11 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>>::~test_data_control<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>>(&v17);
  tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)&v14);
  v22 = 0;
  DirectLaunch::details::DirectLaunchTelemetry::AumidDirectLaunched<enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(&v22);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64643166>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64643166>::GetImpl'::`2'::impl) )
  {
    DirectLaunch::details::EmitManifestedLaunchDelivery(v12, HandlerWindowFromRegistry);
  }
  wil::com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>(&v14);
  return 1;
}
