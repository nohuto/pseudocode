/*
 * XREFs of ??_EColorFilteringActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005BE70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorFilteringActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A6D4 (--1ColorFilteringActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ColorFilteringActiveSetting *__fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringActiveSetting::~ColorFilteringActiveSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
