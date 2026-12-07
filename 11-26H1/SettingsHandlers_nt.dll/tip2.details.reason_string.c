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
 *     ?evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ
 *     ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ
 *     ?evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ
 *     ?evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ
 * Callees:
 *     <none>
 */

tip2::details *__fastcall tip2::details::reason_string(tip2::details *this, const char *a2)
{
  tip2::details *v2; // rdx
  char v3; // al

LABEL_3:
  v2 = this;
  while ( 1 )
  {
    v3 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
    {
      return v2;
    }
    this = (tip2::details *)((char *)this + 1);
    if ( v3 == 58 )
    {
      goto LABEL_3;
    }
  }
}
