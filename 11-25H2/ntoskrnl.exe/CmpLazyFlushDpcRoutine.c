/*
 * XREFs of CmpLazyFlushDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 *     KiCustomAccessRoutine5
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset_0
 *     RtlpComputeEpilogueOffset
 */

void __fastcall CmpLazyFlushDpcRoutine(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        unsigned __int64 SystemArgument1,
        unsigned __int64 SystemArgument2)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _BYTE v11[46]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v12; // [rsp+14Eh] [rbp-3Ah]
  unsigned __int64 v13; // [rsp+176h] [rbp-12h]

  memset_0(v11, 0, 0x5EuLL);
  if ( DeferredContext >> 47 != -1 && DeferredContext >> 47 != 0 )
  {
    Dpc->Type = 0;
    Dpc->DeferredContext = (PVOID)(SystemArgument2 >> 8);
    v13 = SystemArgument1;
    v12 = __ROL8__(DeferredContext, SystemArgument1);
    *(_QWORD *)&v11[38] = __ROR8__(Dpc, SystemArgument1);
    Dpc->SystemArgument1 = (PVOID)((unsigned __int64)Dpc->SystemArgument1 ^ SystemArgument2);
    Dpc->SystemArgument2 = (PVOID)((unsigned __int64)Dpc->SystemArgument2 ^ SystemArgument1);
    KiCustomAccessRoutine5((unsigned int *)DeferredContext, v8, v9, v10);
  }
  KxAcquireSpinLock((PKSPIN_LOCK)(DeferredContext + 152));
  if ( CmpHoldLazyFlush )
  {
    *(_QWORD *)(DeferredContext + 168) = 0LL;
  }
  else
  {
    KeSetEvent((PRKEVENT)(DeferredContext + 128), 0, 0);
  }
  KxReleaseSpinLock((volatile signed __int64 *)(DeferredContext + 152));
}
