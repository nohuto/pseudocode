/*
 * XREFs of ??_GScreenTintIntensitySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008BA90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B888 (--1ScreenTintIntensitySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ScreenTintIntensitySetting *__fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintIntensitySetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintIntensitySetting::~ScreenTintIntensitySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
