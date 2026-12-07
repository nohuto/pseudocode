/*
 * XREFs of ??_ECAnimationSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAnimationSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CAnimationSetting *__fastcall SystemSettings::DataModel::CAnimationSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAnimationSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAnimationSetting::~CAnimationSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
