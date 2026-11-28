/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18008ED54
 * Callers:
 *     ?evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ @ 0x18008E194 (-evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ @ 0x1800C1804 (-evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ @ 0x1800C18DC (-evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ @ 0x180170644 (-evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?evaluate@_tip_InboxedAppInstallerTest@@QEAAXXZ @ 0x1801707BC (-evaluate@_tip_InboxedAppInstallerTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXXZ @ 0x180170A54 (-evaluate@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ @ 0x180170C10 (-evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ @ 0x180170E10 (-evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXXZ @ 0x180171028 (-evaluate@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ @ 0x1801710E8 (-evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ @ 0x18017121C (-evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@QEAAXXZ @ 0x1801863E4 (-evaluate@_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHWKeyAppPickerDialogTest@@QEAAXXZ @ 0x1801864A4 (-evaluate@_tip_CopilotHWKeyAppPickerDialogTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyGetPossibleValuesTest@@QEAAXXZ @ 0x180186564 (-evaluate@_tip_CopilotHardwareKeyGetPossibleValuesTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyGetValueTest@@QEAAXXZ @ 0x180186624 (-evaluate@_tip_CopilotHardwareKeyGetValueTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeyInitializationTest@@QEAAXXZ @ 0x1801866E4 (-evaluate@_tip_CopilotHardwareKeyInitializationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CopilotHardwareKeySetValueTest@@QEAAXXZ @ 0x1801867A4 (-evaluate@_tip_CopilotHardwareKeySetValueTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ @ 0x18019D374 (-evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ.c)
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
      return v2;
    this = (tip2::details *)((char *)this + 1);
    if ( v3 == 58 )
      goto LABEL_3;
  }
}
