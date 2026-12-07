/*
 * XREFs of IommuFlushAllPasid
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuFlushAllPasid(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  _QWORD *i; // rdi
  __int64 v5; // [rsp+28h] [rbp-20h]

  if ( (_BYTE)KdDebuggerNotPresent || HalpTimerProcessorsFrozen <= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 24));
    for ( i = *(_QWORD **)(a1 + 32); i != (_QWORD *)(a1 + 32); i = (_QWORD *)*i )
    {
      LODWORD(v5) = 0;
      guard_dispatch_icall_no_overrides(
        *(_QWORD *)(i[2] + 16LL),
        0xFFFFFFFFLL,
        *(unsigned int *)(a1 + 16),
        0LL,
        i + 3,
        v5,
        0LL);
    }
    KxReleaseSpinLock((volatile signed __int64 *)(a1 + 24));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return 0LL;
}
