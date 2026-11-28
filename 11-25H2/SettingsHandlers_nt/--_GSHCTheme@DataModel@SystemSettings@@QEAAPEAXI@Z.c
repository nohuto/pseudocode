/*
 * XREFs of ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B7C4C
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800BC890 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BD638 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SHCTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7A1C (--1SHCTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::SHCTheme *__fastcall SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'(
        SystemSettings::DataModel::SHCTheme *this)
{
  SystemSettings::DataModel::SHCTheme::~SHCTheme(this);
  operator delete(this);
  return this;
}
