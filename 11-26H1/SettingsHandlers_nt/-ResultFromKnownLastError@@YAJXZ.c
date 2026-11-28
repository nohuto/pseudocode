/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970
 * Callers:
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18004FE60 (-SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800501C0 (-SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180063DD4 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z @ 0x1800649F0 (-GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800660E8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z @ 0x1800667D0 (-SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z.c)
 *     ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x1800750C0 (-SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180075290 (-SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800936C0 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800A5CC0 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ?DeleteUserStatsFile@@YAJXZ @ 0x1800FCF24 (-DeleteUserStatsFile@@YAJXZ.c)
 *     ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x180115A30 (-s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18013CD2C (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18013DAD4 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x18018B8A0 (-GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePictur.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x18018B988 (-GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Pe.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1801D1494 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x1801D5DB0 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
 *     ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ @ 0x1801E5890 (-OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ.c)
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6620 (-SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z @ 0x1801EF024 (-GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180222B90 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x180226200 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180226270 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x180226374 (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180236DA0 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     SHGetUserSid @ 0x180236EC0 (SHGetUserSid.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180236FC0 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x1802476C0 (_lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_--operator().c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x180273FC4 (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180274004 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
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
