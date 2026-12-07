/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z
 * Callers:
 *     ?evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ
 *     ?evaluate@_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHardwareKeyGetPossibleValuesTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHardwareKeyGetValueTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHardwareKeyInitializationTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHardwareKeySetValueTest@@QEAAXXZ
 *     ?evaluate@_tip_CopilotHWKeyAppPickerDialogTest@@QEAAXXZ
 *     ?evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ
 *     ?evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ
 *     ?evaluate@_tip_InboxedAppInstallerTest@@QEAAXXZ
 *     ?evaluate@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXXZ
 *     ?evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ
 *     ?evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ
 *     ?evaluate@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXXZ
 *     ?evaluate@_tip_LockScreenWidgetMigrationTest@@QEAAXXZ
 *     ?evaluate@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXXZ
 *     ?evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ
 *     ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ
 *     ?evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ
 *     ?evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ
 *     ?evaluate@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXXZ
 *     ?evaluate@_tip_VoiceTypingSettingToggledTest@@QEAAXXZ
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
    {
      break;
    }
    this = (tip2::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
    {
      v3 = result;
    }
  }
  return result;
}
