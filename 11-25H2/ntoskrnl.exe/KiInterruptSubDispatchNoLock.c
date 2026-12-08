/*
 * XREFs of KiInterruptSubDispatchNoLock
 * Callers:
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 * Callees:
 *     EtwGetKernelTraceTimestamp
 *     KiCallInterruptServiceRoutine
 *     KiStartInterruptCycleAccumulation
 *     KzSetIrqlUnsafe
 *     PerfInfoLogInterrupt
 */

void __fastcall KiInterruptSubDispatchNoLock()
{
  __int64 v0; // rbp
  __int64 v1; // rsi
  unsigned __int64 v2; // rcx
  unsigned __int8 CurrentIrql; // al
  bool v4; // zf
  unsigned __int8 v5; // al
  int v6; // edx
  LARGE_INTEGER v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)(v1 + 93);
  if ( KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(v2);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(v2);
  }
  *(_BYTE *)(v0 - 87) = CurrentIrql;
  KiStartInterruptCycleAccumulation(KeGetCurrentPrcb(), 1);
  _enable();
  *(_QWORD *)(v1 + 136) = v0 - 128;
  v4 = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) == 0;
  *(_BYTE *)(v0 + 243) = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) != 0;
  if ( !v4 )
  {
    EtwGetKernelTraceTimestamp(v7, 0x20004000u);
  }
  v5 = KiCallInterruptServiceRoutine((struct _KINTERRUPT *)v1, 0);
  if ( *(_BYTE *)(v0 + 243) )
  {
    v6 = v5;
    BYTE1(v6) = *(_BYTE *)(v1 + 88);
    PerfInfoLogInterrupt((struct _KINTERRUPT *)v1, v6, (__int64)v7);
  }
  _disable();
}
