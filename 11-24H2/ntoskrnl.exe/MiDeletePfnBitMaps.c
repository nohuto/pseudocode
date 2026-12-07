/*
 * XREFs of MiDeletePfnBitMaps
 * Callers:
 *     MiCreatePfnBitMaps
 *     MiDeletePartitionResources
 * Callees:
 *     MiDeleteSparseRange
 */

void __fastcall MiDeletePfnBitMaps(__int64 a1)
{
  __int64 *v1; // rbp
  unsigned __int64 v2; // rdi
  unsigned __int64 *v3; // rsi
  __int64 v5; // r14
  __int64 *v6; // r14
  __int64 v7; // rbp
  unsigned __int64 *v8; // rsi
  unsigned int v9; // esi
  unsigned __int64 v10; // rcx

  v1 = MiPageSizes;
  v2 = qword_140E2DD60 + 1;
  v3 = (unsigned __int64 *)(a1 + 16336);
  v5 = 2LL;
  do
  {
    MiDeleteSparseRange(*v3, (((v2 / *v1 + (v2 % *v1 != 0) + 7LL) >> 3) + 4095) >> 12);
    *v3 = 0LL;
    ++v1;
    v3 += 2;
    --v5;
  }
  while ( v5 );
  v6 = MiLargePageCoalesceCandidateBitmapShifts;
  v7 = 3LL;
  v8 = (unsigned __int64 *)(a1 + 16400);
  do
  {
    MiDeleteSparseRange(*v8, (((v2 / (1LL << *v6) + (v2 % (1LL << *v6) != 0) + 7LL) >> 3) + 4095) >> 12);
    *v8 = 0LL;
    ++v6;
    v8 += 2;
    --v7;
  }
  while ( v7 );
  MiDeleteSparseRange(*(_QWORD *)(a1 + 16440), (4 * ((v2 >> 18) + ((v2 & 0x3FFFF) != 0)) + 4095) >> 12);
  *(_QWORD *)(a1 + 16440) = 0LL;
  v9 = (2 * ((v2 >> 9) + ((v2 & 0x1FF) != 0)) + 4095) >> 12;
  MiDeleteSparseRange(*(_QWORD *)(a1 + 0x4000), v9);
  *(_QWORD *)(a1 + 0x4000) = 0LL;
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    MiDeleteSparseRange(*(_QWORD *)(a1 + 16376), (2 * ((v2 >> 4) + ((v2 & 0xF) != 0)) + 4095) >> 12);
    v10 = *(_QWORD *)(a1 + 17728);
    *(_QWORD *)(a1 + 16376) = 0LL;
    MiDeleteSparseRange(v10, v9);
    *(_QWORD *)(a1 + 17728) = 0LL;
  }
}
