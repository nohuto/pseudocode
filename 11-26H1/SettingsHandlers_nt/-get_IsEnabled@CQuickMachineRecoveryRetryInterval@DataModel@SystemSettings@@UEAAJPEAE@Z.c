/*
 * XREFs of ?get_IsEnabled@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180108760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::get_IsEnabled(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 236LL);
  return 0LL;
}
