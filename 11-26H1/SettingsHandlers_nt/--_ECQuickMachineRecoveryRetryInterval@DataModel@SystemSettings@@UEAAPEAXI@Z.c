/*
 * XREFs of ??_ECQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801070C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ @ 0x180106DAC (--1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::`vector deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::~CQuickMachineRecoveryRetryInterval(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
