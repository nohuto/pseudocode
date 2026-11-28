/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800ECF60
 * Callers:
 *     ?evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ @ 0x1800EC364 (-evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ @ 0x18011AFB4 (-evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ @ 0x18011B078 (-evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXXZ @ 0x18012DFC4 (-evaluate@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_VoiceTypingSettingToggledTest@@QEAAXXZ @ 0x18012E0C4 (-evaluate@_tip_VoiceTypingSettingToggledTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ @ 0x1801CB584 (-evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?evaluate@_tip_InboxedAppInstallerTest@@QEAAXXZ @ 0x1801CB6F8 (-evaluate@_tip_InboxedAppInstallerTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXXZ @ 0x1801CB98C (-evaluate@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ @ 0x1801CBB48 (-evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ @ 0x1801CBD98 (-evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXXZ @ 0x1801CBFB0 (-evaluate@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenWidgetMigrationTest@@QEAAXXZ @ 0x1801CC070 (-evaluate@_tip_LockScreenWidgetMigrationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ @ 0x1801CC3A8 (-evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ @ 0x1801CC4D0 (-evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@QEAAXXZ @ 0x1801E13C4 (-evaluate@_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHWKeyAppPickerDialogTest@@QEAAXXZ @ 0x1801E1484 (-evaluate@_tip_CopilotHWKeyAppPickerDialogTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyGetPossibleValuesTest@@QEAAXXZ @ 0x1801E1544 (-evaluate@_tip_CopilotHardwareKeyGetPossibleValuesTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyGetValueTest@@QEAAXXZ @ 0x1801E1604 (-evaluate@_tip_CopilotHardwareKeyGetValueTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyInitializationTest@@QEAAXXZ @ 0x1801E16C4 (-evaluate@_tip_CopilotHardwareKeyInitializationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeySetValueTest@@QEAAXXZ @ 0x1801E1784 (-evaluate@_tip_CopilotHardwareKeySetValueTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ @ 0x1801F73A4 (-evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXXZ @ 0x180200634 (-evaluate@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings.c)
 * Callees:
 *     <none>
 */

const char *__fastcall tip2::details::reason_string(tip2::details *this, const char *a2)
{
  const char *result; // rax
  const char *v3; // rdx
  char v4; // r8

  for ( result = (const char *)this; ; result = v3 )
  {
    v4 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
      break;
    this = (tip2::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
      v3 = result;
  }
  return result;
}
