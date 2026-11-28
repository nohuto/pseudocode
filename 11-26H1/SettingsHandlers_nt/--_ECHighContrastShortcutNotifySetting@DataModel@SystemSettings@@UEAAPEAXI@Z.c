/*
 * XREFs of ??_ECHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180063950
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800635A4 (--1CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastShortcutNotifySetting *__fastcall SystemSettings::DataModel::CHighContrastShortcutNotifySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CHighContrastShortcutNotifySetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastShortcutNotifySetting::~CHighContrastShortcutNotifySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
