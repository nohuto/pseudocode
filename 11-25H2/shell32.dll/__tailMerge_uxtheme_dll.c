/*
 * XREFs of __tailMerge_uxtheme_dll
 * Callers:
 *     __imp_load_?DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z
 *     __imp_load_AllowDarkModeForWindow
 *     __imp_load_AllowDarkModeForWindowWithParentFallback
 *     __imp_load_AllowDarkModeForWindowWithTelemetryId
 *     __imp_load_BeginBufferedPaint
 *     __imp_load_BufferedPaintInit
 *     __imp_load_BufferedPaintUnInit
 *     __imp_load_CloseThemeData
 *     __imp_load_DisableTextScalingForCurrentProcess
 *     __imp_load_DrawThemeBackground
 *     __imp_load_DrawThemeBackgroundEx
 *     __imp_load_DrawThemeParentBackground
 *     __imp_load_DrawThemeText
 *     __imp_load_DrawThemeTextEx
 *     __imp_load_EnableTextScalingForCurrentProcess
 *     __imp_load_EnableTextScalingForWindow
 *     __imp_load_EnableThemeDialogTexture
 *     __imp_load_EndBufferedPaint
 *     __imp_load_GetColorFromPreference
 *     __imp_load_GetCurrentThemeName
 *     __imp_load_GetDefaultColorPreference
 *     __imp_load_GetIsImmersiveColorUsingHighContrast
 *     __imp_load_GetThemeAppProperties
 *     __imp_load_GetThemeBackgroundContentRect
 *     __imp_load_GetThemeBackgroundExtent
 *     __imp_load_GetThemeColor
 *     __imp_load_GetThemeFont
 *     __imp_load_GetThemeMargins
 *     __imp_load_GetThemeMetric
 *     __imp_load_GetThemePartSize
 *     __imp_load_GetThemePosition
 *     __imp_load_GetThemeTextExtent
 *     __imp_load_GetThemeTextMetrics
 *     __imp_load_GetUserColorPreference
 *     __imp_load_GetWindowTheme
 *     __imp_load_IsAppThemed
 *     __imp_load_IsDarkModeAllowedForApp
 *     __imp_load_IsThemeActive
 *     __imp_load_IsThemePartDefined
 *     __imp_load_OpenThemeData
 *     __imp_load_OpenThemeDataForDpi
 *     __imp_load_RefreshImmersiveColorPolicyState
 *     __imp_load_SetPreferredAppMode
 *     __imp_load_SetUserColorPreference
 *     __imp_load_SetWindowTheme
 *     __imp_load_ShouldAppsUseDarkMode
 * Callees:
 *     __delayLoadHelper2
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
