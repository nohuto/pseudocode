/*
 * XREFs of _tr_flush_block @ 0x18030DE18
 * Callers:
 *     deflate_fast @ 0x18030AF30 (deflate_fast.c)
 *     deflate_huff @ 0x18030B480 (deflate_huff.c)
 *     deflate_rle @ 0x18030B660 (deflate_rle.c)
 *     deflate_slow @ 0x18030B9A0 (deflate_slow.c)
 * Callees:
 *     _tr_stored_block @ 0x18030E0BC (_tr_stored_block.c)
 *     bi_windup @ 0x18030E244 (bi_windup.c)
 *     build_bl_tree @ 0x18030E2A4 (build_bl_tree.c)
 *     build_tree @ 0x18030E324 (build_tree.c)
 *     compress_block @ 0x18030E588 (compress_block.c)
 *     detect_data_type @ 0x18030E968 (detect_data_type.c)
 *     init_block @ 0x18030EC9C (init_block.c)
 *     send_all_trees @ 0x18030EEEC (send_all_trees.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v4; // r10d
  int v9; // eax
  __int64 v10; // r10
  unsigned int v11; // ecx
  unsigned int v12; // edx
  int v13; // eax
  bool v14; // zf
  __int16 v15; // r9
  char v16; // cl
  __int64 v17; // rcx
  __int16 v18; // r8
  void *v19; // rdx
  void *v20; // r8
  __int64 v21; // rcx
  int v22; // edx
  __int16 v23; // r8
  int v24; // eax
  __int64 result; // rax

  v4 = 0;
  if ( *(int *)(a1 + 252) <= 0 )
  {
    v11 = a3 + 5;
    v12 = a3 + 5;
  }
  else
  {
    if ( *(_DWORD *)(*(_QWORD *)a1 + 72LL) == 2 )
    {
      v9 = detect_data_type();
      *(_DWORD *)(v10 + 72) = v9;
    }
    build_tree(a1, a1 + 2960);
    build_tree(a1, a1 + 2984);
    v4 = build_bl_tree(a1);
    v11 = (unsigned int)(*(_DWORD *)(a1 + 5964) + 10) >> 3;
    v12 = (unsigned int)(*(_DWORD *)(a1 + 5968) + 10) >> 3;
    if ( v12 <= v11 || *(_DWORD *)(a1 + 256) == 4 )
      v11 = (unsigned int)(*(_DWORD *)(a1 + 5968) + 10) >> 3;
  }
  if ( a3 + 4 <= v11 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 5984);
    v14 = v12 == v11;
    v15 = *(_WORD *)(a1 + 5980);
    v16 = v13;
    if ( v14 )
    {
      if ( v13 <= 13 )
      {
        v18 = v15 | (((_WORD)a4 + 2) << v13);
        *(_DWORD *)(a1 + 5984) = v13 + 3;
      }
      else
      {
        v17 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5980) = v15 | (((_WORD)a4 + 2) << v13);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v17) = *(_BYTE *)(a1 + 5980);
        *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
        LODWORD(v17) = *(_DWORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5984) = v17 - 13;
        v18 = (unsigned __int16)(a4 + 2) >> (16 - v17);
      }
      *(_WORD *)(a1 + 5980) = v18;
      v19 = &unk_1803F2A70;
      v20 = &unk_1803F2900;
    }
    else
    {
      if ( v13 <= 13 )
      {
        v24 = v13 + 3;
        v23 = v15 | (((_WORD)a4 + 4) << v16);
      }
      else
      {
        v21 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5980) = v15 | (((_WORD)a4 + 4) << v13);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v21) = *(_BYTE *)(a1 + 5980);
        *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
        v22 = *(_DWORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        v23 = (unsigned __int16)(a4 + 4) >> (16 - v22);
        v24 = v22 - 13;
      }
      *(_DWORD *)(a1 + 5984) = v24;
      *(_WORD *)(a1 + 5980) = v23;
      send_all_trees(
        a1,
        (unsigned int)(*(_DWORD *)(a1 + 2968) + 1),
        (unsigned int)(*(_DWORD *)(a1 + 2992) + 1),
        (unsigned int)(v4 + 1));
      v20 = (void *)(a1 + 2560);
      v19 = (void *)(a1 + 268);
    }
    compress_block(a1, v19, v20);
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
