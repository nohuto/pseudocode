/*
 * XREFs of ??_GCHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800639D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800636A4 (--1CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastShortcutSetting *__fastcall SystemSettings::DataModel::CHighContrastShortcutSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrastShortcutSetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastShortcutSetting::~CHighContrastShortcutSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
