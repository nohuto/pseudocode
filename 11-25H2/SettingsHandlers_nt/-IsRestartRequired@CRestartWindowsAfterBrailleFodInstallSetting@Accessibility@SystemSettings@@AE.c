/*
 * XREFs of ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x18008AB24
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800808A0 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 *     ?get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800939B0 (-get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEA.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 248) && !BYTE1(dword_18042DF08) )
    return BYTE2(dword_18042DF08) != 0;
  return result;
}
