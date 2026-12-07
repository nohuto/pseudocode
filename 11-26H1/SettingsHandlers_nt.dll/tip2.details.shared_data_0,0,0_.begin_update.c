/*
 * XREFs of ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@1@XZ
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z
 *     _SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::catch$11
 * Callees:
 *     <none>
 */

bool __fastcall tip2::details::shared_data<0,0,0>::begin_update(__int64 a1)
{
  int v2; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v2 = *(_DWORD *)(a1 + 64);
  ++*(_DWORD *)(a1 + 232);
  return (v2 & 0x100) == 0;
}
