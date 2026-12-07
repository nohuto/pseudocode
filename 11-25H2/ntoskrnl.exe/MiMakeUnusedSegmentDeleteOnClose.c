/*
 * XREFs of MiMakeUnusedSegmentDeleteOnClose
 * Callers:
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiInsertUnusedSegment
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlinkUnusedControlArea
 */

__int64 __fastcall MiMakeUnusedSegmentDeleteOnClose(__int64 a1)
{
  LONG *v1; // rdi
  _QWORD **v3; // rsi
  __int64 v4; // r13
  _QWORD *v5; // rdx
  int v6; // r15d
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 inserted; // rax
  _DWORD *v10; // rcx
  unsigned __int64 v11; // rbx
  __int128 v12; // kr00_16
  __int128 v14; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v15; // [rsp+30h] [rbp-10h]
  KIRQL v16; // [rsp+70h] [rbp+30h]

  v1 = (LONG *)(a1 + 1728);
  v3 = (_QWORD **)(a1 + 2112);
  v4 = a1 + 1976;
  v15 = 0LL;
  v14 = 0LL;
  v16 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
  do
  {
    v5 = *v3;
    if ( *v3 == v3 )
    {
      break;
    }
    v6 = 0;
    do
    {
      v7 = (__int64)(v5 - 1);
      v15 = (_QWORD *)*v5;
      if ( (__int64)*(v5 - 1) < 0 )
      {
        if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v7 + 72)) )
        {
          v8 = *(_QWORD **)(v4 + 8);
          if ( *v8 != v4 )
          {
            goto LABEL_16;
          }
          *((_QWORD *)&v14 + 1) = *(_QWORD *)(v4 + 8);
          *(_QWORD *)&v14 = v4;
          *v8 = &v14;
          *(_QWORD *)(v4 + 8) = &v14;
          MiUnlinkUnusedControlArea(v7);
          ExReleaseSpinLockExclusiveFromDpcLevel(v1);
          *(_DWORD *)(v7 + 56) |= 0x40000u;
          inserted = MiInsertUnusedSegment(v7);
          v10 = (_DWORD *)(v7 + 72);
          v11 = inserted;
          MiReleaseSpinLockExclusive(v10, v16);
          if ( v11 )
          {
            MiReturnCrossPartitionSectionCharges(a1, 1, v11);
          }
          ExAcquireSpinLockExclusive(v1);
          v12 = v14;
          if ( *(__int128 **)(v14 + 8) != &v14 || **((__int128 ***)&v14 + 1) != &v14 )
          {
LABEL_16:
            __fastfail(3u);
          }
          **((_QWORD **)&v14 + 1) = v14;
          *(_QWORD *)(v12 + 8) = *((_QWORD *)&v12 + 1);
        }
        else
        {
          v6 = 1;
        }
      }
      v5 = v15;
    }
    while ( v15 != v3 );
  }
  while ( v6 );
  return MiReleaseSpinLockExclusive(v1, v16);
}
