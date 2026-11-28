/*
 * XREFs of NtfsCompactCachedRuns @ 0x140175080
 * Callers:
 *     NtfsDeleteCachedLcnAtIndex @ 0x140174760 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsAddDelWindow @ 0x140174D70 (NtfsAddDelWindow.c)
 *     NtfsRemoveCachedLcn @ 0x140175510 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x140179690 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A750 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 */

unsigned __int64 __fastcall NtfsCompactCachedRuns(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5)
{
  unsigned __int16 v8; // di
  __int64 v9; // r15
  _WORD *v10; // rdx
  __int64 v11; // rax
  unsigned __int16 v12; // r8
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // r9
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rsi
  unsigned __int16 v18; // r9
  __int64 v19; // r10
  __int64 v20; // rax
  __int16 v21; // r8
  __int64 v22; // rax
  int v23; // edx
  unsigned int v24; // eax
  unsigned __int16 v25; // dx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rcx
  int v30; // edx
  unsigned __int64 result; // rax
  unsigned __int16 v32; // r11
  __int64 v33; // r9
  __int64 v34; // rcx
  __int16 v35; // r8
  __int64 v36; // rcx
  int v37; // edx
  unsigned int v38; // eax
  unsigned __int16 v39; // dx
  __int64 v40; // rcx

  v8 = -1;
  if ( a5 )
    v9 = a2[4];
  else
    v9 = a2[5];
  v10 = (_WORD *)(v9 + 4);
  v11 = 64LL;
  if ( !a5 )
    v11 = 66LL;
  v12 = 1;
  v13 = -1;
  v14 = *(_WORD *)((char *)a2 + v11);
  if ( v14 > 1u )
  {
    do
    {
      if ( v13 <= 1u )
        break;
      if ( (*(v10 - 2) > a4 || v10[1] < a3) && (unsigned __int16)(*v10 - *(v10 - 1) - 1) < v13 )
      {
        v13 = *v10 - *(v10 - 1) - 1;
        v8 = v12;
      }
      ++v12;
      v10 += 2;
    }
    while ( v12 < v14 );
  }
  v15 = 4LL * v8;
  v16 = *(unsigned __int16 *)(v15 + v9 - 2);
  v17 = v15 + v9;
  if ( a5 )
  {
    memmove(
      (void *)(a2[1] + 24LL * *(unsigned __int16 *)(v15 + v9 - 4)),
      (const void *)(a2[1] + 8 * (3 * v16 + 3)),
      24LL * v13);
    v18 = 0;
    if ( v13 )
    {
      v19 = 0LL;
      do
      {
        v20 = *(unsigned __int16 *)(v15 + v9 - 4);
        v21 = v18 + v20;
        v22 = v19 + v20;
        ++v18;
        ++v19;
        *(_WORD *)(a2[2] + 2LL * *(unsigned __int16 *)(a2[1] + 24 * v22 + 16)) = v21;
      }
      while ( v18 < v13 );
    }
    v23 = *(unsigned __int16 *)(v17 - 2);
    v24 = v23 + 1;
    v25 = v23 + 1;
    if ( (unsigned __int16)(*(_WORD *)(v15 + v9 - 4) + v13) >= v24 )
      v25 = *(_WORD *)(v15 + v9 - 4) + v13;
    for ( ; v25 < *(_WORD *)(v15 + v9); *(_QWORD *)(a2[1] + 8 * v27 + 8) = 0LL )
    {
      v26 = v25++;
      v27 = 3 * v26;
      *(_WORD *)(a2[1] + 8 * v27 + 16) = -1;
    }
    *(_WORD *)(v15 + v9 - 4) += v13;
    v28 = 64LL;
    *(_WORD *)(v17 - 2) = *(_WORD *)(v15 + v9 + 2);
    v29 = a2[4];
  }
  else
  {
    memmove(
      (void *)(a2[2] + 2LL * *(unsigned __int16 *)(v15 + v9 - 4)),
      (const void *)(a2[2] + 2 * (v16 + 1)),
      2LL * v13);
    v32 = 0;
    if ( v13 )
    {
      v33 = 0LL;
      do
      {
        v34 = *(unsigned __int16 *)(v15 + v9 - 4);
        v35 = v32 + v34;
        v36 = v33 + v34;
        ++v32;
        ++v33;
        *(_WORD *)(a2[1] + 24LL * *(unsigned __int16 *)(a2[2] + 2 * v36) + 16) = v35;
      }
      while ( v32 < v13 );
    }
    v37 = *(unsigned __int16 *)(v17 - 2);
    v38 = v37 + 1;
    v39 = v37 + 1;
    if ( (unsigned __int16)(*(_WORD *)(v15 + v9 - 4) + v13) >= v38 )
      v39 = *(_WORD *)(v15 + v9 - 4) + v13;
    for ( ; v39 < *(_WORD *)(v15 + v9); *(_WORD *)(a2[2] + 2 * v40) = -1 )
      v40 = v39++;
    *(_WORD *)(v15 + v9 - 4) += v13;
    v28 = 66LL;
    *(_WORD *)(v17 - 2) = *(_WORD *)(v15 + v9 + 2);
    v29 = a2[5];
  }
  v30 = *(unsigned __int16 *)((char *)a2 + v28);
  result = (unsigned int)(v30 - 1);
  if ( v8 < (int)result )
    result = (unsigned __int64)memmove((void *)(v15 + v29), (const void *)(v15 + v29 + 4), 4LL * (v30 - v8 - 1));
  --*(_WORD *)((char *)a2 + v28);
  return result;
}
