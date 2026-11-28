/*
 * XREFs of ??_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800323CC
 * Callers:
 *     ??_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180031A40 (--_ECRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002FB50 (--1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *__fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::~CRestartWindowsAfterBrailleFodInstallSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
