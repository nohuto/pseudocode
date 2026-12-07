/*
 * XREFs of IommuFlushTb
 * Callers:
 *     HalpIommuFlushDmaDomain
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuFlushTb(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 CurrentIrql; // bl
  _QWORD *i; // rsi

  v1 = *(_QWORD *)(a1 + 8);
  if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() && !*(_BYTE *)(v1 + 56)
    || (_BYTE)KdDebuggerNotPresent
    || HalpTimerProcessorsFrozen <= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KxAcquireSpinLock((PKSPIN_LOCK)(v1 + 24));
    for ( i = *(_QWORD **)(v1 + 40); i != (_QWORD *)(v1 + 40); i = (_QWORD *)*i )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(i[2] + 16LL));
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v1 + 24));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return 0LL;
}
