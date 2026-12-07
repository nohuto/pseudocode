/*
 * XREFs of ??_GCMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMagnifierSpeedSetting *__fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierSpeedSetting::~CMagnifierSpeedSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
