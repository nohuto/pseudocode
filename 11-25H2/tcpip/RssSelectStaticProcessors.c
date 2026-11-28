/*
 * XREFs of RssSelectStaticProcessors @ 0x140285708
 * Callers:
 *     RssStartStaticAdapter @ 0x140286440 (RssStartStaticAdapter.c)
 * Callees:
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     RssBuildHeap @ 0x1402851E4 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1402854D4 (RssHeapRemove.c)
 */

char __fastcall RssSelectStaticProcessors(__int64 a1)
{
  unsigned __int16 v2; // si
  __int64 v3; // r8
  const void **v4; // r14
  unsigned int *v5; // r15
  unsigned int v6; // r10d
  _DWORD *v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  unsigned int v11; // ecx
  _RTL_BITMAP *v12; // r12
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // eax
  __int64 v16; // r12
  unsigned int v17; // ebp
  unsigned int v18; // ecx
  int v19; // r9d
  unsigned int *v20; // rdx
  __int64 v21; // r10
  unsigned int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  PVOID v26; // rcx
  int v27; // esi
  ULONG v28; // eax
  __int64 v29; // r14
  unsigned int v30; // r15d
  unsigned int v31; // edi
  unsigned int i; // ebp
  ULONG v33; // r14d
  unsigned __int64 v34; // rsi
  unsigned int j; // edi
  ULONG v36; // esi
  char *v37; // rcx

  v2 = 0;
  memset(qword_14022D9A8, 0, 4LL * (unsigned int)RssMaxProcessorCount);
  memset(qword_14022D9B0, 0, 4LL * (unsigned __int16)word_14022D69C);
  RtlClearAllBits((PRTL_BITMAP)(a1 + 40));
  v3 = *(unsigned int *)(a1 + 32);
  v4 = (const void **)(a1 + 24);
  v5 = (unsigned int *)qword_14022D9B0;
  *(_DWORD *)(a1 + 56) = 0;
  v6 = 0;
  if ( (_DWORD)v3 )
  {
    v7 = qword_14022D9A8;
    do
    {
      v8 = *((unsigned int *)*v4 + v6);
      v9 = *((unsigned __int16 *)RssProcessorBlocks + 32 * v8 + 2);
      v10 = v2 + 1;
      v11 = v5[v9];
      if ( v11 )
        v10 = v2;
      v2 = v10;
      v5[v9] = v11 + 1;
      v7[v8] = v6++;
      v3 = *(unsigned int *)(a1 + 32);
    }
    while ( v6 < (unsigned int)v3 );
    v12 = (_RTL_BITMAP *)(a1 + 40);
  }
  else
  {
    v12 = (_RTL_BITMAP *)(a1 + 40);
  }
  v13 = *(_DWORD *)(a1 + 140);
  if ( (_DWORD)v3 == v13 )
  {
    v14 = 0;
    if ( (_DWORD)v3 )
    {
      do
        RtlSetBit((PRTL_BITMAP)(a1 + 40), *((_DWORD *)*v4 + v14++));
      while ( v14 < *(_DWORD *)(a1 + 32) );
    }
    v15 = *(_DWORD *)(a1 + 140);
    *(_DWORD *)(a1 + 56) = v15;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a1 + 132) == 4 )
  {
    v16 = (unsigned __int16)word_14022D69C;
    v17 = 0;
    if ( v13 > v2 )
    {
      do
      {
        v18 = v2;
        v2 = 0;
        v19 = v13 / v18;
        if ( word_14022D69C )
        {
          v20 = v5;
          v21 = (unsigned __int16)word_14022D69C;
          do
          {
            v22 = *v20;
            if ( *v20 > v17 )
            {
              if ( v22 <= v19 + v17 )
              {
                v13 += v17 - v22;
              }
              else
              {
                ++v2;
                v13 -= v19;
              }
            }
            ++v20;
            --v21;
          }
          while ( v21 );
        }
        v17 += v19;
      }
      while ( v13 > v2 );
      v4 = (const void **)(a1 + 24);
    }
    memmove(qword_14022D9A0, *v4, 4 * v3);
    RssBuildHeap(v24, v23, *(_DWORD *)(a1 + 32));
    memset(v5, 0, 4 * v16);
    v15 = *(_DWORD *)(a1 + 32);
    v27 = 0;
    if ( v15 )
    {
      while ( 1 )
      {
        v28 = RssHeapRemove((__int64)v26, v25, v15 - v27);
        v26 = RssProcessorBlocks;
        v25 = (unsigned __int64)v28 << 6;
        v29 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v25 + 4);
        if ( v5[v29] <= v17 )
        {
          if ( v5[v29] != v17 )
            goto LABEL_28;
          if ( v13 )
            break;
        }
LABEL_29:
        v15 = *(_DWORD *)(a1 + 32);
        if ( ++v27 >= v15 )
          goto LABEL_41;
      }
      --v13;
LABEL_28:
      RtlSetBit((PRTL_BITMAP)(a1 + 40), v28);
      v5 = (unsigned int *)qword_14022D9B0;
      ++*(_DWORD *)(a1 + 56);
      ++v5[v29];
      goto LABEL_29;
    }
  }
  else
  {
    v30 = 0;
    do
    {
      v31 = -1;
      for ( i = 0; i < (unsigned int)v3; ++i )
      {
        if ( *(_DWORD *)(a1 + 56) >= *(_DWORD *)(a1 + 140) )
          break;
        v33 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * i);
        if ( !RtlTestBit(v12, v33) )
        {
          v34 = (unsigned __int64)v33 << 6;
          if ( *(_DWORD *)((char *)RssProcessorBlocks + v34) == v30 )
          {
            RtlSetBit(v12, v33);
            ++*(_DWORD *)(a1 + 56);
          }
          if ( v31 > *(_DWORD *)((char *)RssProcessorBlocks + v34) )
            v31 = *(_DWORD *)((char *)RssProcessorBlocks + v34);
        }
        LODWORD(v3) = *(_DWORD *)(a1 + 32);
      }
      v15 = *(_DWORD *)(a1 + 140);
      v30 = v31;
    }
    while ( *(_DWORD *)(a1 + 56) != v15 );
  }
LABEL_41:
  for ( j = 0; j < *(_DWORD *)(a1 + 32); ++j )
  {
    v36 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * j);
    LOBYTE(v15) = RtlTestBit((PRTL_BITMAP)(a1 + 40), v36);
    if ( (_BYTE)v15 )
    {
      v37 = (char *)RssProcessorBlocks + 64 * (unsigned __int64)v36;
      *(_DWORD *)v37 += *(unsigned __int8 *)(a1 + 144);
      v15 = *(unsigned __int8 *)(a1 + 144);
      *((_DWORD *)qword_14022D9B8 + *((unsigned __int16 *)v37 + 2)) += v15;
    }
  }
  return v15;
}
