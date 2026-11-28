/*
 * XREFs of ??_EColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005BF30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A8CC (--1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ColorFilteringIntensitySetting *__fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringIntensitySetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringIntensitySetting::~ColorFilteringIntensitySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
