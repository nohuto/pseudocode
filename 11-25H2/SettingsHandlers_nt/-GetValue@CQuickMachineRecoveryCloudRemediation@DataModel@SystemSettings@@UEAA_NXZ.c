/*
 * XREFs of ?GetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAA_NXZ @ 0x180163430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::GetValue(
        SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *this)
{
  return *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 233LL) != 0;
}
