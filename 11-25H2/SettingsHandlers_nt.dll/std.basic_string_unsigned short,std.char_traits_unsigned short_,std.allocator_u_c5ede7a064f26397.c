/*
 * XREFs of ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 *     ?_GetOptionValueFromStringId@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?GetLegacyDisplayName@VoiceList@MagnifierSpeech@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@0@Z
 *     ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?Invoke@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z
 *     ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?TryFindThemeWithFilePath@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH@Z
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z
 *     ?UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 *     ?UpdatePreviewImageStream@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 */

char __fastcall std::wstring::_Equal(_QWORD *a1, _WORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // rax

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  v3 = a1[2];
  if ( a1[3] > 7uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  return std::_Traits_equal<std::char_traits<unsigned short>>((__int64)a1, v3, a2, v2);
}
