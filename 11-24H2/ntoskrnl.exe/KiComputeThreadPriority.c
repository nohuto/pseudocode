/*
 * XREFs of KiComputeThreadPriority
 * Callers:
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     KeAdjustPriorityFloor
 *     KeBoostPriorityThread
 *     KeRemovePriQueue
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KiApplyForegroundBoostThread
 *     KiComputeNewPriority
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiInitializeForegroundBoostThread
 *     KiRemoveBoostThread
 *     KiSetDisableBoostThread
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     ?KiComputeThreadPriorityStacking@@YAJPEAU_KTHREAD@@KC@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 */

__int64 __fastcall KiComputeThreadPriority(struct _KTHREAD *a1, char a2, char a3)
{
  if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    return KiComputeThreadPriorityStacking(a1, a2, a3);
  }
  else
  {
    return KiComputeThreadPriorityNonStacking(a1, a2);
  }
}
