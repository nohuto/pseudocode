/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x18023920F
 * Callers:
 *     __imp_load_AllowDarkModeForWindow @ 0x18023928E (__imp_load_AllowDarkModeForWindow.c)
 *     __imp_load_CloseThemeData @ 0x1802392A0 (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeMetric @ 0x1802392B2 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x1802392C4 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x1802392D6 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x1802392E8 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemeTextMetrics @ 0x1802392FA (__imp_load_GetThemeTextMetrics.c)
 *     __imp_load_OpenThemeDataForDpi @ 0x18023930C (__imp_load_OpenThemeDataForDpi.c)
 *     __imp_load_DrawThemeBackground @ 0x18023931E (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x180239330 (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeColor @ 0x180239342 (__imp_load_GetThemeColor.c)
 *     __imp_load_GetThemePosition @ 0x180239354 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x180239366 (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x180239378 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x18023938A (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x18023939C (__imp_load_IsAppThemed.c)
 *     __imp_load_SetPreferredAppMode @ 0x1802393AE (__imp_load_SetPreferredAppMode.c)
 *     __imp_load_AllowDarkModeForWindowWithParentFallback @ 0x1802393C0 (__imp_load_AllowDarkModeForWindowWithParentFallback.c)
 *     __imp_load_IsThemeActive @ 0x1802393D2 (__imp_load_IsThemeActive.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x1802393E4 (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x1802393F6 (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x180239408 (__imp_load_SetWindowTheme.c)
 *     __imp_load_AllowDarkModeForWindowWithTelemetryId @ 0x18023941A (__imp_load_AllowDarkModeForWindowWithTelemetryId.c)
 *     __imp_load_IsDarkModeAllowedForApp @ 0x18023942C (__imp_load_IsDarkModeAllowedForApp.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x18023943E (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x180239450 (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x180239462 (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_DisableTextScalingForCurrentProcess @ 0x180239474 (__imp_load_DisableTextScalingForCurrentProcess.c)
 *     __imp_load_GetThemeFont @ 0x180239486 (__imp_load_GetThemeFont.c)
 *     __imp_load_DrawThemeParentBackground @ 0x180239498 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_GetThemeAppProperties @ 0x1802394AA (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_EnableTextScalingForCurrentProcess @ 0x1802394BC (__imp_load_EnableTextScalingForCurrentProcess.c)
 *     __imp_load_EnableTextScalingForWindow @ 0x1802394CE (__imp_load_EnableTextScalingForWindow.c)
 *     __imp_load_BufferedPaintInit @ 0x1802394E0 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x1802394F2 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x180239504 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x180239516 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetWindowTheme @ 0x180239528 (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetCurrentThemeName @ 0x18023953A (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetThemeMargins @ 0x18023954C (__imp_load_GetThemeMargins.c)
 *     __imp_load_SetUserColorPreference @ 0x18023955E (__imp_load_SetUserColorPreference.c)
 *     __imp_load_?DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z @ 0x180239570 (__imp_load_-DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z.c)
 *     __imp_load_GetDefaultColorPreference @ 0x180239582 (__imp_load_GetDefaultColorPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x180239594 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_GetColorFromPreference @ 0x1802395A6 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_IsThemePartDefined @ 0x180241F80 (__imp_load_IsThemePartDefined.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uxtheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_uxtheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
