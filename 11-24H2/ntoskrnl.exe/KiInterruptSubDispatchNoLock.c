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
  __int64 v4; // r8
  bool v5; // zf
  unsigned __int8 v6; // al
  int v7; // edx
  LARGE_INTEGER v8[5]; // [rsp+20h] [rbp-28h] BYREF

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
  KiStartInterruptCycleAccumulation((__int64)KeGetCurrentPrcb(), 1);
  _enable();
  *(_QWORD *)(v1 + 136) = v0 - 128;
  v5 = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) == 0;
  *(_BYTE *)(v0 + 243) = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) != 0;
  if ( !v5 )
  {
    EtwGetKernelTraceTimestamp(v8, 0x20004000u);
  }
  v6 = KiCallInterruptServiceRoutine((struct _KINTERRUPT *)v1, 0, v4);
  if ( *(_BYTE *)(v0 + 243) )
  {
    v7 = v6;
    BYTE1(v7) = *(_BYTE *)(v1 + 88);
    PerfInfoLogInterrupt(v1, v7, (__int64)v8);
  }
  _disable();
}
