/*
 * XREFs of MiDeleteControlArea
 * Callers:
 *     MiDeleteControlAreaList
 *     MiDereferenceControlAreaProbe
 *     MiPrepareToFlushSubsection
 *     MiPrivateFixup
 *     MiWaitForInPageComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     MiDecrementSubsectionViewCount
 *     MiDeleteFileExtents
 *     MiDeleteSubsection
 *     MiFreeRelocations
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSubsectionCrossPartitionRefs
 *     SeReleaseImageValidationContext
 */

void __fastcall MiDeleteControlArea(_DWORD *P)
{
  int v2; // ecx
  unsigned __int64 v3; // r12
  __int64 v4; // r15
  _QWORD *v5; // rdx
  volatile signed __int64 *v6; // rbx
  __int64 v7; // rbp
  int v8; // ebx
  __int64 v9; // r13
  unsigned __int64 v10; // rdi
  KIRQL v11; // di

  v2 = P[14];
  v3 = 0LL;
  v4 = *((_QWORD *)qword_140E30108 + (P[15] & 0x3FF));
  v5 = (_QWORD *)(v4 + 1736);
  v6 = (volatile signed __int64 *)(v4 + 1736);
  if ( (v2 & 0x20) != 0 )
  {
    v10 = *((_QWORD *)P + 12) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (*(_QWORD *)(v10 + 40) & 0xFFFFFFFFFFFFFFF8uLL) > 0x7FFFFFFFFFFFFFF8LL )
    {
      SeReleaseImageValidationContext((void *)(*(_QWORD *)(v10 + 40) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    MiFreeRelocations(P, *(_QWORD **)(v10 + 32));
    goto LABEL_12;
  }
  if ( (v2 & 0x80u) == 0 )
  {
    v6 = (volatile signed __int64 *)(v4 + 1744);
    goto LABEL_4;
  }
  v7 = *((_QWORD *)P + 18);
  if ( v7 )
  {
    do
    {
      v8 = *(_DWORD *)(v7 + 32);
      v9 = *(_QWORD *)(v7 + 16);
      if ( (v8 & 0x10000) != 0 && (*(_DWORD *)(v7 + 48) & 0x3FFFFFFF) != 0 )
      {
        MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v7, 1);
        v11 = ExAcquireSpinLockExclusive(P + 18);
        v3 += MiDecrementSubsectionViewCount((__int64 *)v7, 24LL);
        MiReleaseSpinLockExclusive(P + 18, v11);
        *(_DWORD *)(v7 + 32) = v8 & 0xFFFEFFFF;
      }
      MiDeleteSubsection((void *)v7);
      v7 = v9;
    }
    while ( v9 );
    v6 = (volatile signed __int64 *)(v4 + 1736);
    if ( v3 )
    {
      MiReturnCrossPartitionSectionCharges(v4, 1, v3);
    }
LABEL_12:
    v5 = (_QWORD *)(v4 + 1736);
  }
LABEL_4:
  if ( _InterlockedDecrement64(v6) <= -1 )
  {
    __fastfail(0xEu);
  }
  if ( !*v5 && !*(_QWORD *)(v4 + 1744) )
  {
    KeSetEvent(*(PRKEVENT *)(v4 + 2784), 0, 0);
  }
  MiDeleteFileExtents((__int64)P);
  ExFreePoolWithTag(*(PVOID *)P, 0);
  ExFreePoolWithTag(P, 0);
}
