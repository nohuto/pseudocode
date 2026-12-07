/*
 * XREFs of IommuFlushTb
 * Callers:
 *     HalpIommuFlushDmaDomain
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuFlushTb(__int64 *a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // r13
  unsigned __int8 CurrentIrql; // bl
  _QWORD *i; // rsi
  __int64 v10; // [rsp+28h] [rbp-40h]

  v3 = a1[1];
  v5 = *a1;
  if ( !*(_BYTE *)(v3 + 56) || (_BYTE)KdDebuggerNotPresent || HalpTimerProcessorsFrozen <= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KxAcquireSpinLock((PKSPIN_LOCK)(v3 + 24));
    for ( i = *(_QWORD **)(v3 + 40); i != (_QWORD *)(v3 + 40); i = (_QWORD *)*i )
    {
      LODWORD(v10) = a2;
      guard_dispatch_icall_no_overrides(
        *(_QWORD *)(i[2] + 16LL),
        *(unsigned int *)(v3 + 16),
        *(unsigned int *)(v5 + 16),
        0LL,
        i + 3,
        v10,
        a3);
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v3 + 24));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return 0LL;
}
