/*
 * XREFs of MiRemoveFaultNode
 * Callers:
 *     MiDereferenceHugeContext
 *     MiScrubLargePage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemoveFaultNode(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  char v4; // bl
  LONG *v5; // rdi
  __int64 *v6; // rcx

  if ( *(_BYTE *)(a1 + 325) )
  {
    if ( a2 )
    {
      CurrentIrql = 17;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    v4 = *(_BYTE *)(a1 + 326);
    v5 = &dword_140E300B0;
    if ( v4 )
    {
      v5 = &dword_140E300A0;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(v5);
    v6 = &qword_140E300B8;
    if ( v4 )
    {
      v6 = &qword_140E300A8;
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)v6, a1);
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    *(_BYTE *)(a1 + 325) = 0;
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
}
