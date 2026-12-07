/*
 * XREFs of ??_GCClickLockTimeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClickLockTimeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CClickLockTimeSetting *__fastcall SystemSettings::DataModel::CClickLockTimeSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CClickLockTimeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CClickLockTimeSetting::~CClickLockTimeSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
