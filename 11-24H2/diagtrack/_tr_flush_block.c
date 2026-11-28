/*
 * XREFs of _tr_flush_block @ 0x180171638
 * Callers:
 *     deflate_fast @ 0x1802EB0E0 (deflate_fast.c)
 *     deflate_huff @ 0x1802EB63C (deflate_huff.c)
 *     deflate_rle @ 0x1802EB81C (deflate_rle.c)
 *     deflate_slow @ 0x1802EBB80 (deflate_slow.c)
 * Callees:
 *     build_bl_tree @ 0x1800D2F20 (build_bl_tree.c)
 *     build_tree @ 0x1800D2FA0 (build_tree.c)
 *     init_block @ 0x180117224 (init_block.c)
 *     send_all_trees @ 0x180125930 (send_all_trees.c)
 *     detect_data_type @ 0x180129600 (detect_data_type.c)
 *     bi_windup @ 0x1801433E8 (bi_windup.c)
 *     _tr_stored_block @ 0x1802EDB40 (_tr_stored_block.c)
 *     compress_block @ 0x1802EDC50 (compress_block.c)
 */

char __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v4; // r11d
  int v9; // eax
  __int64 v10; // r10
  unsigned int v11; // ecx
  unsigned int v12; // edx
  int v13; // r9d
  __int16 v14; // r10
  unsigned __int16 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int16 v18; // ax
  __int16 v19; // ax
  __int16 v20; // r8
  void *v21; // rdx
  void *v22; // r8
  unsigned __int16 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int16 v26; // ax
  __int16 v27; // ax
  __int16 v28; // r8
  char result; // al
  __int64 v30; // rcx

  v4 = 0;
  if ( *(int *)(a1 + 252) <= 0 )
  {
    v12 = a3 + 5;
LABEL_8:
    v11 = v12;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(*(_QWORD *)a1 + 72LL) == 2 )
  {
    v9 = detect_data_type((_WORD *)a1);
    *(_DWORD *)(v10 + 72) = v9;
  }
  build_tree((int *)a1, (__int64 *)(a1 + 2960));
  build_tree((int *)a1, (__int64 *)(a1 + 2984));
  v4 = build_bl_tree(a1);
  v11 = (unsigned int)(*(_DWORD *)(a1 + 5964) + 10) >> 3;
  v12 = (unsigned int)(*(_DWORD *)(a1 + 5968) + 10) >> 3;
  if ( v12 <= v11 || *(_DWORD *)(a1 + 256) == 4 )
    goto LABEL_8;
LABEL_9:
  if ( a3 + 4 <= v11 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 5984);
    v14 = *(_WORD *)(a1 + 5980);
    if ( v12 == v11 )
    {
      v15 = a4 + 2;
      if ( v13 <= 13 )
      {
        *(_DWORD *)(a1 + 5984) = v13 + 3;
        v20 = v14 | (v15 << v13);
      }
      else
      {
        v16 = *(unsigned int *)(a1 + 40);
        v17 = *(_QWORD *)(a1 + 16);
        v18 = v14 | (v15 << v13);
        *(_WORD *)(a1 + 5980) = v18;
        *(_BYTE *)(v16 + v17) = v18;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
        v19 = *(_WORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5984) -= 13;
        v20 = v15 >> (16 - v19);
      }
      *(_WORD *)(a1 + 5980) = v20;
      v21 = &unk_1803E4920;
      v22 = &unk_1803E46D0;
    }
    else
    {
      v23 = a4 + 4;
      if ( v13 <= 13 )
      {
        *(_DWORD *)(a1 + 5984) = v13 + 3;
        v28 = v14 | (v23 << v13);
      }
      else
      {
        v24 = *(unsigned int *)(a1 + 40);
        v25 = *(_QWORD *)(a1 + 16);
        v26 = v14 | (v23 << v13);
        *(_WORD *)(a1 + 5980) = v26;
        *(_BYTE *)(v24 + v25) = v26;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
        v27 = *(_WORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5984) -= 13;
        v28 = v23 >> (16 - v27);
      }
      *(_WORD *)(a1 + 5980) = v28;
      send_all_trees(a1, *(_DWORD *)(a1 + 2968) + 1, *(_DWORD *)(a1 + 2992) + 1, v4 + 1);
      v22 = (void *)(a1 + 2560);
      v21 = (void *)(a1 + 268);
    }
    compress_block(a1, v21, v22);
  }
  result = (unsigned __int8)init_block(a1);
  if ( a4 )
    return bi_windup(v30);
  return result;
}
