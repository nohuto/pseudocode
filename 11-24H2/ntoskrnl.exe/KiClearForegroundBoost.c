/*
 * XREFs of KiClearForegroundBoost
 * Callers:
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     KeSetPriorityAndQuantumProcess
 *     KiComputeNewPriority
 *     KiQuantumEnd
 *     KiSetDisableBoostThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiClearForegroundBoost(struct _KTHREAD *a1)
{
  __int64 result; // rax

  if ( (a1->PriorityDecrement & 0xF) != 0 )
  {
    a1->ForegroundLossTime = SharedUserData.TickCount.LowPart;
    result = 65520LL;
    a1->PriorityDecrement &= 0xFFF0u;
  }
  return result;
}
