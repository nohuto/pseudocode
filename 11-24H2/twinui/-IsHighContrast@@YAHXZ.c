/*
 * XREFs of ?IsHighContrast@@YAHXZ @ 0x18017BB24
 * Callers:
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18017B244 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x1801DD074 (-GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180251450 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x1802AD9F4 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803472C8 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x180348F70 (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 *     ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ @ 0x180396600 (-LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 IsHighContrast(void)
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+24h] [rbp-14h]
  int v4; // [rsp+2Ch] [rbp-Ch]

  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
