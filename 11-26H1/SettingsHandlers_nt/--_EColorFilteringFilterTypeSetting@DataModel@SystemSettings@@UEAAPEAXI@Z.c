/*
 * XREFs of ??_EColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005BEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A77C (--1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ColorFilteringFilterTypeSetting *__fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringFilterTypeSetting::~ColorFilteringFilterTypeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
