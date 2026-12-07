/*
 * XREFs of KdEnableDebuggerWithLock
 * Callers:
 *     KdEnableDebugger
 *     KeBugCheck2
 * Callees:
 *     KdInitSystem
 *     KdPowerTransitionEx
 *     KdpRestoreAllBreakpoints
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall KdEnableDebuggerWithLock(char a1)
{
  unsigned __int8 CurrentIrql; // bl
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rdx

  CurrentIrql = 0;
  if ( KdPitchDebugger )
  {
    return 3221226324LL;
  }
  if ( KdBlockEnable )
  {
    return 3221225506LL;
  }
  if ( a1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    KxAcquireSpinLock(&KdDebuggerLock);
  }
  v4 = KdDisableCount;
  if ( KdDisableCount )
  {
    --KdDisableCount;
    if ( v4 == 1 && KdPreviouslyEnabled )
    {
      if ( !a1 )
      {
        KdDisableTimerReset = 1;
        KdInitSystem(0, 0LL);
        KdpRestoreAllBreakpoints();
        KdDisableTimerReset = 0;
        return 0LL;
      }
      KdPowerTransitionEx(1073741825, 0);
      KdpDebugRoutineSelect = 1;
      LOBYTE(KdDebuggerEnabled) = 1;
      *(_BYTE *)(MmWriteableSharedUserData + 724) = 1;
      KdpRestoreAllBreakpoints();
    }
    else if ( !a1 )
    {
      return 0LL;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&KdDebuggerLock);
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
    return 0LL;
  }
  if ( !a1 )
  {
    KdInitSystem(0, 0LL);
    return 0LL;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&KdDebuggerLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(CurrentIrql);
  return 3221225485LL;
}
