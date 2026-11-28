/*
 * XREFs of ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x18008EB70
 * Callers:
 *     ??1?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@QEAA@XZ @ 0x18008B634 (--1-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ @ 0x1801554A4 (--1-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@de.c)
 *     ??1?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@QEAA@XZ @ 0x180155560 (--1-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801555B8 (--1-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ @ 0x18015561C (--1-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ @ 0x180155680 (--1-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ @ 0x1801556E4 (--1-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@.c)
 *     ??1?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@QEAA@XZ @ 0x18019A788 (--1-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@QEAA@XZ @ 0x180250EC4 (--1-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18008DCC8 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 */

void __fastcall tip2::details::shared_data<0,0,0>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
      tip2::details::shared_data<0,0,0>::complete_helper(a1, 4LL);
  }
}
