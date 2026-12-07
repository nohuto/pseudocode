/*
 * XREFs of ??_EColorFilteringGainSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorFilteringGainSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ColorFilteringGainSetting *__fastcall SystemSettings::DataModel::ColorFilteringGainSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringGainSetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringGainSetting::~ColorFilteringGainSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
