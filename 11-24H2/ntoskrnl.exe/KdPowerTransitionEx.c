/*
 * XREFs of KdPowerTransitionEx
 * Callers:
 *     HalReturnToFirmware
 *     KdDisableDebuggerWithLock
 *     KdEnableDebuggerWithLock
 *     KdPowerTransition
 *     PopFxDebuggerPowerCriticalTransitionCallback
 *     PpmEnterCoordinatedIdle
 *     PpmExitCoordinatedIdle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObGetCurrentIrql
 *     PpmCancelExitLatencyTrace
 */

__int64 __fastcall KdPowerTransitionEx(int a1, char a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  unsigned __int8 CurrentIrql; // si
  int v6; // edi
  int v7; // ebx
  int v8; // edx
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // rcx
  unsigned __int8 v12; // bl
  __int64 v13; // rdx

  v3 = 0;
  if ( !KdPitchDebugger )
  {
    v4 = a1 ^ a1 & 0x40000000;
    if ( (_BYTE)KdDebuggerEnabled || (a1 & 0x40000000) != 0 )
    {
      CurrentIrql = -1;
      v6 = v4 & (((v4 >> 31) & 0x60000000) + 0x20000000);
      v7 = v6 ^ v4;
      if ( KdTransportMaxPacketSize != 1152 )
      {
        v6 = 0;
      }
      if ( a2 )
      {
        if ( ObGetCurrentIrql() < 2u )
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            LOBYTE(v8) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
          }
        }
        KxAcquireSpinLock(&KdDebuggerLock);
      }
      v9 = v7 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 && (unsigned int)(v10 - 1) >= 2 )
        {
          v3 = -1073741811;
        }
        else
        {
          v3 = KdPower(v6 | 4u, (__int64)&KdDebuggerNotPresent + 4);
        }
      }
      else
      {
        PpmCancelExitLatencyTrace((__int64)KeGetCurrentPrcb());
        v12 = ObGetCurrentIrql();
        if ( v12 >= 2u )
        {
          LOBYTE(v11) = 1;
          guard_dispatch_icall_no_overrides(v11);
        }
        v3 = KdPower(v6 | 1u, (__int64)&KdDebuggerNotPresent + 4);
        if ( v12 >= 2u )
        {
          guard_dispatch_icall_no_overrides(0LL);
        }
      }
      if ( a2 )
      {
        KxReleaseSpinLock((volatile signed __int64 *)&KdDebuggerLock);
        if ( CurrentIrql != 0xFF )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v13) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
          }
          __writecr8(CurrentIrql);
        }
      }
    }
  }
  return v3;
}
