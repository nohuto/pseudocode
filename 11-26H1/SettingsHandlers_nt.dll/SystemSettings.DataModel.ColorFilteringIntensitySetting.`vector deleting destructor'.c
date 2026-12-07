/*
 * XREFs of ??_EColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ColorFilteringIntensitySetting *__fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringIntensitySetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringIntensitySetting::~ColorFilteringIntensitySetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
