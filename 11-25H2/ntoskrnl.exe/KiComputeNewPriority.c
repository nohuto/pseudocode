/*
 * XREFs of KiComputeNewPriority
 * Callers:
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 * Callees:
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 */

__int64 __fastcall KiComputeNewPriority(_KTHREAD *a1, __int64 a2, char a3)
{
  unsigned int Priority; // ecx
  __int64 result; // rax
  int v7; // edx
  char v8; // r8
  char DecayBoost; // cl

  Priority = a1->Priority;
  if ( (char)Priority >= 16 && (*((_DWORD *)&a1->0 + 1) & 0x400000) == 0 )
  {
    return Priority;
  }
  v7 = a3 != 0 ? 2 : 10;
  if ( KiSchedulerForegroundBoostDecayPolicy )
  {
    LOBYTE(v7) = v7 | 1;
    if ( a3 )
    {
      KiClearForegroundBoost((__int64)a1);
    }
  }
  result = KiComputeThreadPriority(a1, v7, 1);
  if ( a3 )
  {
    a1->PriorityDecrement &= 0xF00Fu;
    DecayBoost = a1->DecayBoost;
    if ( DecayBoost >= v8 )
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
