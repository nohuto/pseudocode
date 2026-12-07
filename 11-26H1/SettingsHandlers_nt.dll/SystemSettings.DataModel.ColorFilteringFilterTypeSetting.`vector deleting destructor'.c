/*
 * XREFs of ??_EColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ColorFilteringFilterTypeSetting *__fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringFilterTypeSetting::~ColorFilteringFilterTypeSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
