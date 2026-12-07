/*
 * XREFs of MiDecrementSubsection
 * Callers:
 *     MiLocateSharedPageViews
 *     MiPurgeBadFileOnlyPages
 *     MiTrimSharedPage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDecrementSubsectionViewCount
 *     MiInsertUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiDecrementSubsection(__int64 *BugCheckParameter2)
{
  LONG *v2; // r14
  int v3; // ebx
  unsigned __int64 v4; // rbp
  unsigned int v5; // r15d
  ULONG_PTR v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // [rsp+50h] [rbp+8h]

  v10 = *BugCheckParameter2;
  v2 = (LONG *)(*BugCheckParameter2 + 72);
  v3 = 0;
  v4 = ExAcquireSpinLockExclusive(v2);
  v5 = 0;
  v6 = (ULONG_PTR)BugCheckParameter2;
  v7 = 0LL;
  v8 = *(_QWORD *)(*BugCheckParameter2 + 64);
  do
  {
    if ( *(_QWORD *)(v6 + 8) )
    {
      v7 += MiDecrementSubsectionViewCount((__int64 *)v6, v5);
      if ( v8 )
      {
        if ( !*(_QWORD *)(v6 + 80) && (*(_DWORD *)(v6 + 32) & 0x10000) == 0 )
        {
          v7 += MiInsertUnusedSubsection((_DWORD *)v6);
        }
      }
    }
    if ( (__int64 *)v6 == BugCheckParameter2 )
    {
      break;
    }
    v6 = *(_QWORD *)(v6 + 16);
    if ( !v8 )
    {
      v5 &= ~8u;
    }
  }
  while ( v6 );
  ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  if ( (_BYTE)v4 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = v4;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(v4);
  }
  if ( v7 )
  {
    LOBYTE(v3) = *(_QWORD *)(v10 + 64) != 0LL;
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (*(_WORD *)(v10 + 60) & 0x3FF)), v3, v7);
  }
}
