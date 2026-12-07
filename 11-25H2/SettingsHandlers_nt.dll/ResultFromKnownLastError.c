/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ
 * Callers:
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z
 *     ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z
 *     ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z
 *     ?DeleteUserStatsFile@@YAJXZ
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z
 *     ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z
 *     ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z
 *     ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z
 *     ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()
 *     SHGetUserSid
 * Callees:
 *     <none>
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
  }
  if ( result >= 0 )
  {
    return -2147467259;
  }
  return result;
}
