/*
 * XREFs of HalpDmaControllerFlushChannel
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     IoFlushAdapterBuffersV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpDmaControllerFlushChannel(__int64 a1, unsigned int a2)
{
  ULONG_PTR BugCheckParameter4; // r12
  unsigned __int8 CurrentIrql; // di
  char v5; // r15
  volatile signed __int64 *v6; // rsi
  __int64 v7; // rbp
  __int64 result; // rax
  unsigned __int64 v9; // rdx

  BugCheckParameter4 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v5 = 0;
  if ( CurrentIrql == 15 )
  {
    v6 = (volatile signed __int64 *)(a1 + 168);
  }
  else
  {
    v9 = *(unsigned __int8 *)(a1 + 176);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(v9);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
    }
    v6 = (volatile signed __int64 *)(a1 + 168);
    KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 168));
    v5 = 1;
  }
  v7 = *(_QWORD *)(a1 + 56) + 160 * BugCheckParameter4;
  if ( !*(_BYTE *)(v7 + 6) && *(_QWORD *)(v7 + 8) )
  {
    KeBugCheckEx(0xE6u, 0x23uLL, 0LL, *(unsigned int *)(a1 + 32), BugCheckParameter4);
  }
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 64), (unsigned int)BugCheckParameter4);
  *(_QWORD *)(v7 + 8) = 0LL;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_BYTE *)(v7 + 6) = 0;
  if ( v5 )
  {
    KxReleaseSpinLock(v6);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
