/*
 * XREFs of ??_EScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ScreenTintTintTypeSetting *__fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ScreenTintTintTypeSetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintTintTypeSetting::~ScreenTintTintTypeSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
