/*
 * XREFs of MiPurgeZeroListHead
 * Callers:
 *     MiPurgeZeroListHeads
 * Callees:
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiSafeLockPageAtDpc
 *     MiUnlinkFreeOrZeroedPage
 *     MiUpdatePageMoveInProgressInternal
 */

__int64 __fastcall MiPurgeZeroListHead(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  ULONG_PTR v3; // rsi
  unsigned int v4; // ebp
  __int64 result; // rax
  __int64 v6; // r15
  unsigned __int8 CurrentIrql; // di
  __int64 v9; // rbx
  int v10; // r8d
  int v11; // r8d

  v2 = 0LL;
  v3 = *(_QWORD *)(a2 + 16);
  v4 = *(_WORD *)(a2 + 10) & 3;
  result = 0x3FFFFFFFFFLL;
  v6 = a2;
  CurrentIrql = 17;
  if ( v3 != 0x3FFFFFFFFFLL )
  {
    do
    {
      if ( CurrentIrql == 17 )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        }
        MiUpdatePageMoveInProgressInternal(a1, v4, 1, 0);
      }
      v9 = 48 * v3 - 0x220000000000LL;
      if ( MiSafeLockPageAtDpc(v3) != 17 )
      {
        if ( (*(_BYTE *)(v9 + 34) & 7) == 0
          && (unsigned int)MiGetPfnPageSizeIndex(48 * v3 - 0x220000000000LL) == v4
          && (a2 = *(_QWORD *)(a1 + 14984), *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)) == a2) )
        {
          MiUnlinkFreeOrZeroedPage(v3, 0LL, 0);
          MiInsertPageInFreeOrZeroedList(v3, 2);
          _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (++v2 & 0x3F) == 0 && KeShouldYieldProcessor() )
          {
            MiUpdatePageMoveInProgressInternal(a1, v4, 0, 0);
            if ( KiIrqlFlags != v10 )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
            CurrentIrql = 17;
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      v3 = *(_QWORD *)(v6 + 16);
      result = 0x3FFFFFFFFFLL;
    }
    while ( v3 != 0x3FFFFFFFFFLL );
    if ( CurrentIrql != 17 )
    {
      MiUpdatePageMoveInProgressInternal(a1, v4, 0, 0);
      if ( KiIrqlFlags != v11 )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
