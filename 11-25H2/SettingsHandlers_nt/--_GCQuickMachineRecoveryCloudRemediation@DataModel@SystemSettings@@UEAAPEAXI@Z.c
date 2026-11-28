/*
 * XREFs of ??_GCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180162270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAA@XZ @ 0x180161F04 (--1CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::`scalar deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::~CQuickMachineRecoveryCloudRemediation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
