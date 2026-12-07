/*
 * XREFs of HalpDmaControllerQueryMaxFragments
 * Callers:
 *     HalMapTransferEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpDmaControllerQueryMaxFragments(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // bp
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v8; // rdx
  volatile signed __int64 *v9; // rsi
  unsigned int v10; // edi

  v6 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql == 15 )
  {
    v9 = (volatile signed __int64 *)(a1 + 168);
  }
  else
  {
    v8 = *(unsigned __int8 *)(a1 + 176);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(v8);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
    }
    v9 = (volatile signed __int64 *)(a1 + 168);
    KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 168));
    v6 = 1;
  }
  v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 64), *(unsigned int *)(a2 + 380), a3);
  if ( v6 )
  {
    KxReleaseSpinLock(v9);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v10;
}
