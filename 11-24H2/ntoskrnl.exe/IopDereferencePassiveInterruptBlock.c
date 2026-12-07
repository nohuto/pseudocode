/*
 * XREFs of IopDereferencePassiveInterruptBlock
 * Callers:
 *     IopDestroyPassiveInterruptBlock
 *     IopPassiveInterruptWorker
 * Callees:
 *     ExFreePoolWithTag
 *     IopAcquireGlobalPassiveInterruptListLock
 *     IopReleaseGlobalPassiveInterruptListLock
 *     IopReleasePassiveInterruptBlockLock
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

void __fastcall IopDereferencePassiveInterruptBlock(PVOID P)
{
  char v2; // di
  unsigned __int8 CurrentIrql; // si
  KSPIN_LOCK v4; // rcx
  PVOID *v5; // rax
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  v2 = 0;
  IopAcquireGlobalPassiveInterruptListLock(&v6);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  KxAcquireSpinLock((PKSPIN_LOCK)P + 7);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 48, 0xFFFFFFFF) == 1 )
  {
    v4 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
    {
      __fastfail(3u);
    }
    *v5 = (PVOID)v4;
    v2 = 1;
    *(_QWORD *)(v4 + 8) = v5;
  }
  IopReleasePassiveInterruptBlockLock((__int64)P, CurrentIrql);
  IopReleaseGlobalPassiveInterruptListLock(v6);
  if ( v2 )
  {
    ExFreePoolWithTag(P, 'bipK');
  }
}
