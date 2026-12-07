/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callers:
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z
 *     ?GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ
 *     ?GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsUiLanguageRtl@@YA_NXZ
 *     ?RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}
