/*
 * XREFs of ??_EMagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800914B4 (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::MagnifierLockViewShortcutSetting *__fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::`vector deleting destructor'(
        SystemSettings::DataModel::MagnifierLockViewShortcutSetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
