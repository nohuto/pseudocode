/*
 * XREFs of ?GetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBAJPEAE@Z @ 0x180036364
 * Callers:
 *     ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x18003FD20 (-IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetIsDownloaded(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        unsigned __int8 *a2)
{
  *a2 = byte_1803A23EA;
  return 0LL;
}
