/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801702B8
 * Callers:
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@0@XZ @ 0x1801526AC (--$start@V-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details.c)
 *     ??0?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z @ 0x180153A54 (--0-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ @ 0x180156AE4 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ?SetProtocolLaunchProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXV?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@@Z @ 0x18016B48C (-SetProtocolLaunchProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXV-$tip.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18001C6A8 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ @ 0x180153400 (--0-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180155128 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180156774 (--4-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@.c)
 */

void **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::ensure_data(
        void **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x150uLL);
    if ( !v2 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    v5 = tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>((__int64)v2);
    wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>::operator=(
      a1,
      (void **)&v5);
    wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>((void **)&v5);
  }
  return a1;
}
