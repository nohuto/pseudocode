/*
 * XREFs of ??_EColorFilteringGainSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005BEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorFilteringGainSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A824 (--1ColorFilteringGainSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ColorFilteringGainSetting *__fastcall SystemSettings::DataModel::ColorFilteringGainSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringGainSetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringGainSetting::~ColorFilteringGainSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
