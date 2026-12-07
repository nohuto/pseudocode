/*
 * XREFs of HalpAddAdapterToSystemList
 * Callers:
 *     HalGetAdapterV3
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpAddAdapterToSystemList(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 result; // rax

  v4 = *(unsigned __int8 *)(a1 + 176);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(v4);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 168));
  v6 = *(_QWORD **)(a1 + 24);
  v7 = (_QWORD *)(a2 + 464);
  if ( *v6 != a1 + 16 )
  {
    __fastfail(3u);
  }
  *v7 = a1 + 16;
  *(_QWORD *)(a2 + 472) = v6;
  *v6 = v7;
  *(_QWORD *)(a1 + 24) = v7;
  KxReleaseSpinLock((volatile signed __int64 *)(a1 + 168));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
