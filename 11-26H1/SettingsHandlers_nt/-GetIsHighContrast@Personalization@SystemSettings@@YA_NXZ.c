/*
 * XREFs of ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ @ 0x180142DFC
 * Callers:
 *     ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801433E0 (-get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180180020 (-GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801812C0 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?get_IsEnabled@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180186980 (-get_IsEnabled@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BB20 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::GetIsHighContrast(SystemSettings::Personalization *this)
{
  char v1; // bl
  _QWORD pvParam[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  pvParam[1] = 0LL;
  pvParam[0] = 16LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) )
    return BYTE4(pvParam[0]) & 1;
  return v1;
}
