/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008B928
 * Callers:
 *     ?RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z @ 0x180054128 (-RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z.c)
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B8B78 (-DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B9F70 (-GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800C673C (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800D7750 (-HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARA.c)
 *     ?GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801225D0 (-GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x180169BB0 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x1801DD49C (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x18025B5C4 (-IsUiLanguageRtl@@YA_NXZ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180270180 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z @ 0x18007238C (--$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}
