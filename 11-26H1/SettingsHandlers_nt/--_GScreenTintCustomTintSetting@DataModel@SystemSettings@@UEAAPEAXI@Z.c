/*
 * XREFs of ??_GScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008BA50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B7F0 (--1ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ScreenTintCustomTintSetting *__fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintCustomTintSetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintCustomTintSetting::~ScreenTintCustomTintSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
