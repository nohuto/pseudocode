/*
 * XREFs of MiReleaseFaultCharges
 * Callers:
 *     MiFaultGetFileExtents
 *     MmAccessFault
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiDecrementSubsections
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiReleaseFaultCharges(ULONG_PTR *BugCheckParameter2)
{
  ULONG_PTR v1; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  BOOL v5; // ebp
  KIRQL v6; // r15
  int v7; // eax

  v1 = *BugCheckParameter2;
  v3 = 0LL;
  v4 = 0LL;
  v5 = *(_QWORD *)(*BugCheckParameter2 + 64) != 0LL;
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*BugCheckParameter2 + 72));
  v7 = *(_DWORD *)(v1 + 56);
  if ( (v7 & 0x20) == 0 && *(_QWORD *)(v1 + 64) && (v7 & 0x400) == 0 )
  {
    v3 = MiDecrementSubsections((ULONG_PTR)BugCheckParameter2, (__int64)BugCheckParameter2, 4);
  }
  --*(_QWORD *)(v1 + 40);
  if ( v3 )
  {
    v4 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(v1 + 60) & 0x3FF));
  }
  MiCheckControlArea(v1, v6);
  if ( v3 )
  {
    MiReturnCrossPartitionSectionCharges(v4, v5, v3);
  }
}
