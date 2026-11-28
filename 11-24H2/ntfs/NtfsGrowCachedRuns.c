/*
 * XREFs of NtfsGrowCachedRuns @ 0x14017CCC4
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A830 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAddDelWindow @ 0x140174E50 (NtfsAddDelWindow.c)
 */

char __fastcall NtfsGrowCachedRuns(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned __int16 v4; // bx
  char *PoolWithTag; // rbp
  char *v7; // r14
  __int64 v8; // r8
  void *v9; // rcx
  unsigned __int16 v10; // bx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char *v13; // rcx
  char *v14; // rdx
  __int64 v15; // r8

  v2 = *(unsigned __int16 *)(a2 + 60);
  if ( (unsigned __int16)v2 <= (unsigned __int16)word_140099F74 )
  {
    v4 = 2 * v2;
  }
  else
  {
    v4 = *(_WORD *)(a2 + 56);
    if ( v2 <= v4 - (unsigned __int16)word_140099F74 )
      v4 = word_140099F74 + v2;
  }
  if ( v4 <= (unsigned __int16)v2 )
    return 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 24LL * v4, 0x414C744Eu);
  if ( !PoolWithTag )
    return 0;
  v7 = (char *)ExAllocatePoolWithTag(PoolType, 2LL * v4, 0x614C744Eu);
  if ( !v7 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    return 0;
  }
  memmove(PoolWithTag, *(const void **)(a2 + 8), 24LL * *(unsigned __int16 *)(a2 + 62));
  memmove(v7, *(const void **)(a2 + 16), 2LL * *(unsigned __int16 *)(a2 + 62));
  v8 = *(unsigned __int16 *)(a2 + 62);
  if ( (unsigned __int16)v8 < (unsigned __int16)v2 )
  {
    v13 = &PoolWithTag[24 * v8 + 16];
    v14 = &v7[2 * v8];
    v15 = (unsigned __int16)(v2 - v8);
    do
    {
      *((_QWORD *)v13 - 1) = 0LL;
      *(_WORD *)v13 = -1;
      v13 += 24;
      *(_WORD *)v14 = -1;
      v14 += 2;
      --v15;
    }
    while ( v15 );
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
  v9 = *(void **)(a2 + 16);
  *(_QWORD *)(a2 + 8) = PoolWithTag;
  ExFreePoolWithTag(v9, 0);
  *(_WORD *)(a2 + 60) = v4;
  v10 = v4 - 1;
  *(_QWORD *)(a2 + 16) = v7;
  NtfsAddDelWindow(v11, (_QWORD *)a2, v2, v10, 1);
  NtfsAddDelWindow(v12, (_QWORD *)a2, v2, v10, 0);
  return 1;
}
