/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180030620 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800354F0 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x180040510 (-s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z.c)
 *     ?Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18009FC50 (-Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800A0ED0 (-SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800A1D00 (-SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800B7F8C (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z @ 0x1800B9034 (-GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800BB0C8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z @ 0x1800BBB20 (-SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z.c)
 *     ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x1800CB05C (-SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CB230 (-SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800F12E0 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DeleteUserStatsFile@@YAJXZ @ 0x180157DDC (-DeleteUserStatsFile@@YAJXZ.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ @ 0x1801922C8 (-_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18019369C (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x180194420 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801953C8 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x180199910 (-_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x1801E676C (-GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePictur.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x1801E6850 (-GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Pe.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18022A1A0 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x18022E6B0 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
 *     ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ @ 0x18023DDA0 (-OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ.c)
 *     ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z @ 0x18023E7C0 (-SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z.c)
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z @ 0x1802473F0 (-GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z.c)
 *     ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z @ 0x18027B790 (-_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x18027C3F8 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x18027C468 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x18027C56C (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x18028CBD0 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     SHGetUserSid @ 0x18028CCE8 (SHGetUserSid.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18028CDD4 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x18029DCB4 (_lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_--operator().c)
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x1802A25A4 (-GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x1802C5B44 (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1802C5B84 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
