/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180155128
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18015590C (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@detai.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180155A08 (--1-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ??1LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180155B80 (--1LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x180156054 (--1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015F610 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016AC80 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?SetProtocolLaunchProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXV?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@@Z @ 0x18016B48C (-SetProtocolLaunchProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXV-$tip.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801702B8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@deta.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@AEAAKXZ @ 0x18016893C (-Release@-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@AEAAKX.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>::Release(v1);
  return result;
}
