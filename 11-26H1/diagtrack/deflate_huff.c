/*
 * XREFs of deflate_huff @ 0x18030B480
 * Callers:
 *     deflate @ 0x18030A028 (deflate.c)
 * Callees:
 *     fill_window @ 0x18030C454 (fill_window.c)
 *     flush_pending @ 0x18030C7B4 (flush_pending.c)
 *     _tr_flush_block @ 0x18030DE18 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_huff(__int64 *a1, int a2)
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
  __int64 v16; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx

  v2 = 0LL;
  while ( 1 )
  {
    if ( !*((_DWORD *)a1 + 59) )
    {
      fill_window(a1);
      if ( !*((_DWORD *)a1 + 59) )
        break;
    }
    v5 = *((unsigned int *)a1 + 57);
    v6 = 2LL;
    v7 = a1[20];
    *((_DWORD *)a1 + 54) = 0;
    v8 = *(unsigned __int8 *)(v5 + v7);
    do
    {
      *(_BYTE *)(*((unsigned int *)a1 + 1489) + a1[743]) = 0;
      v9 = *((_DWORD *)a1 + 1489) + 1;
      *((_DWORD *)a1 + 1489) = v9;
      --v6;
    }
    while ( v6 );
    *(_BYTE *)(v9 + a1[743]) = v8;
    ++*((_DWORD *)a1 + 1489);
    ++*((_WORD *)a1 + 2 * v8 + 134);
    v10 = *((_DWORD *)a1 + 57);
    --*((_DWORD *)a1 + 59);
    v11 = v10 + 1;
    v12 = *((_DWORD *)a1 + 1490);
    *((_DWORD *)a1 + 57) = v11;
    if ( *((_DWORD *)a1 + 1489) == v12 )
    {
      v13 = *((_DWORD *)a1 + 53);
      v14 = v13 < 0 ? 0LL : a1[20] + (unsigned int)v13;
      tr_flush_block(a1, v14, (unsigned int)(v11 - v13), 0LL);
      v15 = *a1;
      *((_DWORD *)a1 + 53) = *((_DWORD *)a1 + 57);
      flush_pending(v15, v16);
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
  }
  if ( !a2 )
    return 0LL;
  *((_DWORD *)a1 + 1494) = 0;
  if ( a2 != 4 )
  {
    if ( !*((_DWORD *)a1 + 1489) )
      return 1LL;
    v21 = *((_DWORD *)a1 + 53);
    v22 = v21 < 0 ? 0LL : a1[20] + (unsigned int)v21;
    tr_flush_block(a1, v22, (unsigned int)(*((_DWORD *)a1 + 57) - v21), 0LL);
    v23 = *a1;
    *((_DWORD *)a1 + 53) = *((_DWORD *)a1 + 57);
    flush_pending(v23, v24);
    return *(_DWORD *)(*a1 + 24) != 0;
  }
  v18 = *((_DWORD *)a1 + 53);
  if ( v18 >= 0 )
    v2 = a1[20] + (unsigned int)v18;
  tr_flush_block(a1, v2, (unsigned int)(*((_DWORD *)a1 + 57) - v18), 1LL);
  v19 = *a1;
  *((_DWORD *)a1 + 53) = *((_DWORD *)a1 + 57);
  flush_pending(v19, v20);
  return (unsigned int)(*(_DWORD *)(*a1 + 24) != 0) + 2;
}
