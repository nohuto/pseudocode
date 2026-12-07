/*
 * XREFs of KiComputeNewPriority
 * Callers:
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 * Callees:
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 */

__int64 __fastcall KiComputeNewPriority(struct _KTHREAD *a1, __int64 a2, char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 result; // rax
  char DecayBoost; // cl

  if ( !(unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    return KiComputeNewPriorityNonStacking(a1, v5, a3);
  }
  if ( a1->Priority >= 16 && (*((_DWORD *)&a1->0 + 1) & 0x400000) == 0 )
  {
    return (unsigned int)a1->Priority;
  }
  LODWORD(v6) = a3 != 0 ? 2 : 10;
  if ( KiSchedulerForegroundBoostDecayPolicy )
  {
    v6 = (unsigned int)v6 | 1;
    if ( a3 )
    {
      KiClearForegroundBoost((__int64)a1, v6);
    }
  }
  result = KiComputeThreadPriority(a1, v6, 1);
  if ( a3 )
  {
    a1->PriorityDecrement &= 0xF00Fu;
    DecayBoost = a1->DecayBoost;
    if ( DecayBoost >= 1 )
    {
      a1->DecayBoost = DecayBoost - 1;
    }
    else
    {
      a1->DecayBoost = 0;
    }
  }
  return result;
}
