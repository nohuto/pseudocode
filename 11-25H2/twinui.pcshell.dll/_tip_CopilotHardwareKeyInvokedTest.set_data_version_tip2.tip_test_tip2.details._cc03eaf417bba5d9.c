/*
 * XREFs of ??$set_data_version@V?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@_tip_CopilotHardwareKeyInvokedTest@@QEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?OnMessage@CopilotHotkeyManager@@UEAAJI_K_J@Z
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NXZ
 *     ?config_set_data_version@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXE@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

_OWORD *__fastcall _tip_CopilotHardwareKeyInvokedTest::set_data_version<tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>>(
        __int64 a1,
        volatile signed __int32 **a2)
{
  char IsEnabled; // al
  volatile signed __int32 **v4; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::config_set_data_version(
    a2,
    IsEnabled + 5);
  if ( *a2 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(*a2 + 2)) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>,wil::err_returncode_policy>::reset(a2);
  }
  v4 = tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::ensure_data(a2);
  return tip2::details::shared_data<1,0,0>::start((__int64)(*v4 + 2), &v6);
}
