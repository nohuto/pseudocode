/*
 * XREFs of ??_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CShareRegBoolWithFlushSetting *__fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareRegBoolWithFlushSetting::~CShareRegBoolWithFlushSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
