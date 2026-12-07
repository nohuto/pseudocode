/*
 * XREFs of HalpIommuFlushDmaDomain
 * Callers:
 *     HalpIommuFlushDomainTbs
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     IommuFlushTb
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall HalpIommuFlushDmaDomain(__int64 a1, __int64 a2)
{
  KIRQL v3; // di
  unsigned __int8 CurrentIrql; // bp
  _QWORD *j; // rsi
  __int64 *i; // rsi
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( *(_DWORD *)(a1 + 8) )
  {
    if ( CurrentIrql != 15 )
    {
      v3 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 88));
    }
    for ( i = *(__int64 **)(a1 + 72); i != (__int64 *)(a1 + 72); i = (__int64 *)*i )
    {
      IommuFlushTb((__int64 *)i[3], 1, (__int64)&v7);
    }
    if ( CurrentIrql != 15 )
    {
      ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 88), v3);
    }
  }
  else
  {
    if ( CurrentIrql != 15 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 32));
    }
    for ( j = *(_QWORD **)(a1 + 16); j != (_QWORD *)(a1 + 16); j = (_QWORD *)*j )
    {
      if ( !HalpHvIommu )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(j[3] + 16LL), j + 4, 0LL, 1LL, &v7);
      }
    }
    if ( CurrentIrql != 15 )
    {
      KxReleaseSpinLock((volatile signed __int64 *)(a1 + 32));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
      }
      __writecr8(v3);
    }
  }
}
