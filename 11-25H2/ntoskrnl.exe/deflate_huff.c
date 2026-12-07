/*
 * XREFs of deflate_huff
 * Callers:
 *     deflate
 * Callees:
 *     _tr_flush_block
 *     fill_window
 *     flush_pending
 */

__int64 __fastcall deflate_huff(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned int v7; // eax
  int v8; // r8d
  int v9; // r8d
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v15; // eax
  __int64 v16; // rcx

  v1 = 0LL;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 236) )
    {
      fill_window(a1);
      if ( !*(_DWORD *)(a1 + 236) )
      {
        break;
      }
    }
    v3 = *(unsigned int *)(a1 + 228);
    v4 = 2LL;
    v5 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 216) = 0;
    v6 = *(unsigned __int8 *)(v3 + v5);
    do
    {
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
      v7 = *(_DWORD *)(a1 + 5956) + 1;
      *(_DWORD *)(a1 + 5956) = v7;
      --v4;
    }
    while ( v4 );
    *(_BYTE *)(v7 + *(_QWORD *)(a1 + 5944)) = v6;
    ++*(_DWORD *)(a1 + 5956);
    ++*(_WORD *)(a1 + 4 * v6 + 268);
    v8 = *(_DWORD *)(a1 + 228);
    --*(_DWORD *)(a1 + 236);
    v9 = v8 + 1;
    v10 = *(_DWORD *)(a1 + 5960);
    *(_DWORD *)(a1 + 228) = v9;
    if ( *(_DWORD *)(a1 + 5956) == v10 )
    {
      v11 = *(_DWORD *)(a1 + 212);
      v12 = v11 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v11;
      tr_flush_block(a1, v12, (unsigned int)(v9 - v11), 0);
      v13 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v13);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
  }
  v15 = *(_DWORD *)(a1 + 212);
  *(_DWORD *)(a1 + 5976) = 0;
  if ( v15 >= 0 )
  {
    v1 = *(_QWORD *)(a1 + 160) + (unsigned int)v15;
  }
  tr_flush_block(a1, v1, (unsigned int)(*(_DWORD *)(a1 + 228) - v15), 1);
  v16 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
  flush_pending(v16);
  return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
}
