/*
 * XREFs of KiComputeThreadPriority
 * Callers:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     KeAdjustPriorityFloor
 *     KeAdjustWobPriority
 *     KeBoostPriorityThread
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeWaitForSingleObject
 *     KiAbThreadRemoveBoostsSlow
 *     KiApplyForegroundBoostThread
 *     KiBeginThreadWait
 *     KiClearPriorityFloor
 *     KiComputeEffectivePriority
 *     KiComputeNewPriority
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiInitializeForegroundBoostThread
 *     KiPerformWaitDeferredWork
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiSatisfyThreadWait
 *     KiSetDisableBoostThread
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KiWakePriQueueWaiter
 *     PpmReleaseLock
 *     PspRevertContainerImpersonation
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeThreadPriority(__int64 a1, char a2, char a3)
{
  int v3; // r9d
  int v5; // ecx
  char v6; // cl
  unsigned int v7; // eax
  int v8; // ecx

  v3 = *(char *)(a1 + 563);
  if ( v3 < 16 )
  {
    if ( (a2 & 1) == 0 )
    {
      v5 = v3 + (*(_WORD *)(a1 + 518) & 0xF);
      if ( v5 > v3 )
      {
        v3 = v5;
      }
    }
    if ( (a2 & 4) == 0 )
    {
      v6 = *(_BYTE *)(a1 + 870) - a3;
      if ( *(char *)(a1 + 870) <= a3 )
      {
        v6 = 0;
      }
      v3 += v6;
    }
    if ( v3 >= 16 )
    {
      v3 = 15;
    }
    if ( (a2 & 2) == 0 && (unsigned __int8)(*(unsigned __int16 *)(a1 + 518) >> 4) > v3 )
    {
      v3 = (unsigned __int8)(*(unsigned __int16 *)(a1 + 518) >> 4);
    }
  }
  v7 = *(_DWORD *)(a1 + 856);
  if ( v7 )
  {
    _BitScanReverse((unsigned int *)&v8, v7);
    if ( v3 < v8 )
    {
      return (unsigned int)v8;
    }
  }
  return (unsigned int)v3;
}
