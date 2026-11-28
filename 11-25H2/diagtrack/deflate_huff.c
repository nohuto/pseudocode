/*
 * XREFs of deflate_huff @ 0x1802E9F5C
 * Callers:
 *     deflate @ 0x1800BB9B4 (deflate.c)
 * Callees:
 *     flush_pending @ 0x180170E5C (flush_pending.c)
 *     _tr_flush_block @ 0x1801714D8 (_tr_flush_block.c)
 *     fill_window @ 0x1802EAF60 (fill_window.c)
 */

__int64 __fastcall deflate_huff(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  unsigned int v9; // eax
  int v10; // r8d
  int v11; // r8d
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx

  v2 = 0LL;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 236) )
    {
      fill_window(a1);
      if ( !*(_DWORD *)(a1 + 236) )
        break;
    }
    v5 = *(unsigned int *)(a1 + 228);
    v6 = 2LL;
    v7 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 216) = 0;
    v8 = *(unsigned __int8 *)(v5 + v7);
    do
    {
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
      v9 = *(_DWORD *)(a1 + 5956) + 1;
      *(_DWORD *)(a1 + 5956) = v9;
      --v6;
    }
    while ( v6 );
    *(_BYTE *)(v9 + *(_QWORD *)(a1 + 5944)) = v8;
    ++*(_DWORD *)(a1 + 5956);
    ++*(_WORD *)(a1 + 4 * v8 + 268);
    v10 = *(_DWORD *)(a1 + 228);
    --*(_DWORD *)(a1 + 236);
    v11 = v10 + 1;
    v12 = *(_DWORD *)(a1 + 5960);
    *(_DWORD *)(a1 + 228) = v11;
    if ( *(_DWORD *)(a1 + 5956) == v12 )
    {
      v13 = *(_DWORD *)(a1 + 212);
      v14 = v13 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v13;
      tr_flush_block(a1, v14, v11 - v13, 0);
      v15 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v15);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0LL;
    }
  }
  if ( !a2 )
    return 0LL;
  *(_DWORD *)(a1 + 5976) = 0;
  if ( a2 != 4 )
  {
    if ( !*(_DWORD *)(a1 + 5956) )
      return 1LL;
    v19 = *(_DWORD *)(a1 + 212);
    v20 = v19 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v19;
    tr_flush_block(a1, v20, *(_DWORD *)(a1 + 228) - v19, 0);
    v21 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
    flush_pending(v21);
    return *(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0;
  }
  v17 = *(_DWORD *)(a1 + 212);
  if ( v17 >= 0 )
    v2 = *(_QWORD *)(a1 + 160) + (unsigned int)v17;
  tr_flush_block(a1, v2, *(_DWORD *)(a1 + 228) - v17, 1u);
  v18 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
  flush_pending(v18);
  return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
}
