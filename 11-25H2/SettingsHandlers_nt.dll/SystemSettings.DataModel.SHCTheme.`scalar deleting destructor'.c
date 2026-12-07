/*
 * XREFs of ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??1SHCTheme@DataModel@SystemSettings@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::SHCTheme *__fastcall SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'(
        SystemSettings::DataModel::SHCTheme *this)
{
  SystemSettings::DataModel::SHCTheme::~SHCTheme(this);
  operator delete(this);
  return this;
}
