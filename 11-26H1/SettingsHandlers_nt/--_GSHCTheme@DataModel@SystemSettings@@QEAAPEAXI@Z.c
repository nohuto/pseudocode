/*
 * XREFs of ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180063A8C
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180067550 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x180068244 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SHCTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x18006385C (--1SHCTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::SHCTheme *__fastcall SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'(
        SystemSettings::DataModel::SHCTheme *this)
{
  SystemSettings::DataModel::SHCTheme::~SHCTheme(this);
  operator delete(this);
  return this;
}
