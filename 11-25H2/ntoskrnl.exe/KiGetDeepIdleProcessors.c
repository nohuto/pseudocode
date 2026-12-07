/*
 * XREFs of KiGetDeepIdleProcessors
 * Callers:
 *     KeRemoveQueueDpcEx
 * Callees:
 *     ?KiComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeAndAffinityEx2
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PoCopyDeepIdleMask
 */

__int64 __fastcall KiGetDeepIdleProcessors(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedOr(v7, 0);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  PoCopyDeepIdleMask(&a1->Count);
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(CurrentIrql);
  KiComplementAffinityEx(a2, a2->Size, a1);
  return KeAndAffinityEx2(a2, (struct _KAFFINITY_EX *)&KeActiveProcessors, (__int64)a2);
}
