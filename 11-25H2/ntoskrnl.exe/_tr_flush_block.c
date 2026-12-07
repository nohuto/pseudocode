/*
 * XREFs of _tr_flush_block
 * Callers:
 *     deflate_fast
 *     deflate_huff
 *     deflate_rle
 *     deflate_slow
 * Callees:
 *     _tr_stored_block
 *     bi_windup
 *     build_tree
 *     compress_block
 *     detect_data_type
 *     init_block
 *     scan_tree
 *     send_all_trees
 */

char __fastcall tr_flush_block(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // esi
  int v8; // r9d
  int v9; // eax
  __int64 v10; // r10
  __int64 *v11; // r14
  __int64 *v12; // r15
  _WORD *v13; // rcx
  int *v14; // rcx
  __int64 i; // rcx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  int v19; // edx
  bool v20; // zf
  char v21; // cl
  __int16 v22; // r9
  unsigned __int16 v23; // r8
  __int64 v24; // rdx
  __int16 v25; // ax
  __int64 v26; // rcx
  __int16 v27; // ax
  __int16 v28; // ax
  __int16 v29; // r8
  __int64 *v30; // rdx
  __int64 *v31; // r8
  __int16 v32; // r10
  unsigned __int16 v33; // r8
  __int64 v34; // rdx
  __int16 v35; // ax
  __int64 v36; // rcx
  __int16 v37; // ax
  __int16 v38; // ax
  __int16 v39; // r8
  char result; // al
  __int64 v41; // rcx

  v5 = a3;
  v8 = 0;
  if ( *(int *)(a1 + 252) <= 0 )
  {
    v17 = a3 + 5;
    v12 = (__int64 *)(a1 + 2560);
    v11 = (__int64 *)(a1 + 268);
LABEL_11:
    v18 = v17;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(*(_QWORD *)a1 + 72LL) == 2 )
  {
    v9 = detect_data_type((_WORD *)a1, a2, a3, 0LL);
    *(_DWORD *)(v10 + 72) = v9;
  }
  build_tree((int *)a1, a1 + 2960);
  build_tree((int *)a1, a1 + 2984);
  v11 = (__int64 *)(a1 + 268);
  scan_tree((_WORD *)a1, a1 + 268, *(_DWORD *)(a1 + 2968));
  v12 = (__int64 *)(a1 + 2560);
  scan_tree(v13, a1 + 2560, *(_DWORD *)(a1 + 2992));
  build_tree(v14, a1 + 3008);
  v8 = 18;
  for ( i = 18LL; i >= 3; --i )
  {
    if ( *(_WORD *)(a1 + 4LL * *((unsigned __int8 *)qword_140036BB0 + i) + 2806) )
    {
      break;
    }
    --v8;
  }
  v16 = *(_DWORD *)(a1 + 5968) + 10;
  *(_DWORD *)(a1 + 5964) += v8 + 2 * v8 + 17;
  v17 = v16 >> 3;
  v18 = (unsigned int)(*(_DWORD *)(a1 + 5964) + 10) >> 3;
  if ( v17 <= v18 || *(_DWORD *)(a1 + 256) == 4 )
  {
    goto LABEL_11;
  }
LABEL_12:
  if ( v5 + 4 <= v18 && a2 )
  {
    tr_stored_block(a1, a2, v5, a4);
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 5984);
    v20 = v17 == v18;
    v21 = v19;
    if ( v20 )
    {
      v22 = *(_WORD *)(a1 + 5980);
      v23 = a4 + 2;
      if ( v19 <= 13 )
      {
        *(_DWORD *)(a1 + 5984) = v19 + 3;
        v29 = v22 | (v23 << v19);
      }
      else
      {
        v24 = *(unsigned int *)(a1 + 40);
        v25 = v23 << v21;
        v26 = *(_QWORD *)(a1 + 16);
        v27 = v22 | v25;
        *(_WORD *)(a1 + 5980) = v27;
        *(_BYTE *)(v24 + v26) = v27;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
        v28 = *(_WORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5984) -= 13;
        v29 = v23 >> (16 - v28);
      }
      *(_WORD *)(a1 + 5980) = v29;
      v30 = qword_140036D50;
      v31 = qword_1400371D0;
    }
    else
    {
      v32 = *(_WORD *)(a1 + 5980);
      v33 = a4 + 4;
      if ( v19 <= 13 )
      {
        *(_DWORD *)(a1 + 5984) = v19 + 3;
        v39 = v32 | (v33 << v19);
      }
      else
      {
        v34 = *(unsigned int *)(a1 + 40);
        v35 = v33 << v21;
        v36 = *(_QWORD *)(a1 + 16);
        v37 = v32 | v35;
        *(_WORD *)(a1 + 5980) = v37;
        *(_BYTE *)(v34 + v36) = v37;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
        v38 = *(_WORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5984) -= 13;
        v39 = v33 >> (16 - v38);
      }
      *(_WORD *)(a1 + 5980) = v39;
      send_all_trees(a1, *(_DWORD *)(a1 + 2968) + 1, *(_DWORD *)(a1 + 2992) + 1, v8 + 1);
      v31 = v12;
      v30 = v11;
    }
    compress_block(a1, (__int64)v30, (__int64)v31);
  }
  result = (unsigned __int8)init_block(a1);
  if ( a4 )
  {
    return bi_windup(v41);
  }
  return result;
}
