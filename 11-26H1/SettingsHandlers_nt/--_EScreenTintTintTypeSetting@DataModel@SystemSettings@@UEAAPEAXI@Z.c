/*
 * XREFs of ??_EScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008BAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B930 (--1ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ScreenTintTintTypeSetting *__fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ScreenTintTintTypeSetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintTintTypeSetting::~ScreenTintTintTypeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
