/*
 * XREFs of ?get_IsEnabled@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180106510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::get_IsEnabled(
        SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 234LL);
  return 0LL;
}
