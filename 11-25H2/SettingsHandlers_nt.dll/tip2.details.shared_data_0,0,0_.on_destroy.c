/*
 * XREFs of ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 * Callers:
 *     ??1?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@QEAA@XZ
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<0,0,0>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
    {
      tip2::details::shared_data<0,0,0>::complete_helper(a1, 4u);
    }
  }
}
