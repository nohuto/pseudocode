/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z
 *     ?get_IsEnabled@CHighContrast@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?GetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?GetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?Unregister@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait(
        __int64 a1)
{
  __int64 dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = a1;
  if ( !byte_1803A2FAA && qword_1803A2F50 )
  {
    LODWORD(dwindex) = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A2F50, (LPDWORD)&dwindex);
  }
  return (unsigned int)dword_1803A3020;
}
