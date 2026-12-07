/*
 * XREFs of HalpDmaControllerCancelTransfer
 * Callers:
 *     HalCancelMappedTransfer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

BOOLEAN __fastcall HalpDmaControllerCancelTransfer(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rbx
  unsigned __int8 CurrentIrql; // di
  char v7; // r14
  unsigned __int64 v8; // rdx
  volatile signed __int64 *v9; // rbp
  BOOLEAN result; // al
  bool v11; // zf

  v5 = *(_QWORD *)(a1 + 56) + 160LL * a2;
  CurrentIrql = KeGetCurrentIrql();
  v7 = 0;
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
    v7 = 1;
  }
  *(_DWORD *)(a3 + 12) |= 1u;
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 64));
  if ( result )
  {
    v11 = *(_QWORD *)(v5 + 8) == 0LL;
    *(_BYTE *)(v5 + 6) = 1;
    *(_DWORD *)(v5 + 32) = 2;
    if ( !v11 )
    {
      result = KeInsertQueueDpc((PRKDPC)(v5 + 40), 0LL, 0LL);
    }
  }
  if ( v7 )
  {
    KxReleaseSpinLock(v9);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
