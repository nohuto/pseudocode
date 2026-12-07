/*
 * XREFs of ??_ECQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::`vector deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::~CQuickMachineRecoveryRetryInterval(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
