/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x18023C8FF
 * Callers:
 *     __imp_load_CloseThemeData @ 0x18023C97E (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeMetric @ 0x18023C990 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x18023C9A2 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x18023C9B4 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x18023C9C6 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_OpenThemeData @ 0x18023C9D8 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x18023C9EA (__imp_load_DrawThemeBackground.c)
 *     __imp_load_GetThemePosition @ 0x18023C9FC (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x18023CA0E (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x18023CA20 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x18023CA32 (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x18023CA44 (__imp_load_IsAppThemed.c)
 *     __imp_load_SetPreferredAppMode @ 0x18023CA56 (__imp_load_SetPreferredAppMode.c)
 *     __imp_load_AllowDarkModeForWindowWithParentFallback @ 0x18023CA68 (__imp_load_AllowDarkModeForWindowWithParentFallback.c)
 *     __imp_load_IsThemeActive @ 0x18023CA7A (__imp_load_IsThemeActive.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x18023CA8C (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_GetThemeColor @ 0x18023CA9E (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x18023CAB0 (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x18023CAC2 (__imp_load_SetWindowTheme.c)
 *     __imp_load_AllowDarkModeForWindowWithTelemetryId @ 0x18023CAD4 (__imp_load_AllowDarkModeForWindowWithTelemetryId.c)
 *     __imp_load_IsDarkModeAllowedForApp @ 0x18023CAE6 (__imp_load_IsDarkModeAllowedForApp.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x18023CAF8 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x18023CB0A (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x18023CB1C (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_DisableTextScalingForCurrentProcess @ 0x18023CB2E (__imp_load_DisableTextScalingForCurrentProcess.c)
 *     __imp_load_OpenThemeDataForDpi @ 0x18023CB40 (__imp_load_OpenThemeDataForDpi.c)
 *     __imp_load_GetThemeFont @ 0x18023CB52 (__imp_load_GetThemeFont.c)
 *     __imp_load_DrawThemeParentBackground @ 0x18023CB64 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_GetThemeAppProperties @ 0x18023CB76 (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_EnableTextScalingForCurrentProcess @ 0x18023CB88 (__imp_load_EnableTextScalingForCurrentProcess.c)
 *     __imp_load_EnableTextScalingForWindow @ 0x18023CB9A (__imp_load_EnableTextScalingForWindow.c)
 *     __imp_load_AllowDarkModeForWindow @ 0x18023CBAC (__imp_load_AllowDarkModeForWindow.c)
 *     __imp_load_BufferedPaintInit @ 0x18023CBBE (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x18023CBD0 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x18023CBE2 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x18023CBF4 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetWindowTheme @ 0x18023CC06 (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetCurrentThemeName @ 0x18023CC18 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetThemeMargins @ 0x18023CC2A (__imp_load_GetThemeMargins.c)
 *     __imp_load_SetUserColorPreference @ 0x18023CC3C (__imp_load_SetUserColorPreference.c)
 *     __imp_load_?DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z @ 0x18023CC4E (__imp_load_-DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z.c)
 *     __imp_load_GetDefaultColorPreference @ 0x18023CC60 (__imp_load_GetDefaultColorPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x18023CC72 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_GetColorFromPreference @ 0x18023CC84 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_IsThemePartDefined @ 0x180245660 (__imp_load_IsThemePartDefined.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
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
