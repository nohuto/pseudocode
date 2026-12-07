/*
 * XREFs of ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 * Callers:
 *     ??0?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 *     ??0?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 *     ??0?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@QEAA@XZ
 *     ??0?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@QEAA@XZ
 * Callees:
 *     ??0test_state@tip2@@QEAA@XZ
 */

__int64 __fastcall tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(__int64 a1, __int64 a2)
{
  _OWORD *v3; // r8

  *(_QWORD *)a1 = a2;
  tip2::test_state::test_state((tip2::test_state *)(a1 + 8));
  *(_DWORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_OWORD *)(a1 + 16) = *v3;
  *(_OWORD *)(a1 + 32) = v3[1];
  *(_OWORD *)(a1 + 48) = v3[2];
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  return a1;
}
