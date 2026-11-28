/*
 * XREFs of deflate_rle @ 0x1802EB81C
 * Callers:
 *     deflate @ 0x1800BB9D4 (deflate.c)
 * Callees:
 *     flush_pending @ 0x180170FBC (flush_pending.c)
 *     _tr_flush_block @ 0x180171638 (_tr_flush_block.c)
 *     fill_window @ 0x1802EC640 (fill_window.c)
 */

__int64 __fastcall deflate_rle(__int64 a1, int a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // rsi
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // cl
  _BYTE *v11; // rax
  unsigned __int64 v12; // r9
  _BYTE *v13; // rdx
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned __int8 v18; // dl
  int v19; // ecx
  int v20; // r8d
  int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // eax
  int v25; // r8d
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx

  v2 = 0LL;
  v3 = (_DWORD *)(a1 + 228);
  while ( 1 )
  {
    v6 = *(_DWORD *)(a1 + 236);
    if ( v6 <= 0x102 )
    {
      fill_window(a1);
      v6 = *(_DWORD *)(a1 + 236);
      if ( v6 <= 0x102 )
      {
        if ( !a2 )
          return 0LL;
        v3 = (_DWORD *)(a1 + 228);
      }
      if ( !v6 )
        break;
    }
    *(_DWORD *)(a1 + 216) = 0;
    if ( v6 < 3 )
      goto LABEL_26;
    v7 = *(unsigned int *)(a1 + 228);
    if ( !(_DWORD)v7 )
      goto LABEL_26;
    v8 = *(_QWORD *)(a1 + 160);
    v9 = (unsigned int)v7;
    v10 = *(_BYTE *)(v8 + v7 - 1);
    if ( v10 != *(_BYTE *)(v8 + v7) )
      goto LABEL_26;
    if ( v10 != *(_BYTE *)(v8 + v7 + 1) )
      goto LABEL_26;
    v11 = (_BYTE *)((unsigned int)v7 + v8 + 2);
    if ( v10 != *v11 )
      goto LABEL_26;
    v12 = v9 + v8 + 258;
    do
    {
      if ( v10 != *++v11 )
        break;
      if ( v10 != *++v11 )
        break;
      v13 = v11 + 1;
      LODWORD(v11) = (_DWORD)v11 + 1;
      if ( v10 != *v13 )
        break;
      LODWORD(v11) = (_DWORD)v13 + 1;
      if ( v10 != v13[1] )
        break;
      v14 = v13 + 2;
      LODWORD(v11) = (_DWORD)v14;
      if ( v10 != *v14 )
        break;
      LODWORD(v11) = (_DWORD)v14 + 1;
      if ( v10 != v14[1] )
        break;
      v15 = v14 + 2;
      LODWORD(v11) = (_DWORD)v15;
      if ( v10 != *v15 )
        break;
      v11 = v15 + 1;
      if ( v10 != v15[1] )
        break;
    }
    while ( (unsigned __int64)v11 < v12 );
    v16 = *(_DWORD *)(a1 + 236);
    v17 = (_DWORD)v11 - v12 + 258;
    *(_DWORD *)(a1 + 216) = v17;
    if ( v17 > v16 )
    {
      *(_DWORD *)(a1 + 216) = v16;
      v17 = v16;
    }
    if ( v17 >= 3 )
    {
      v3 = (_DWORD *)(a1 + 228);
      v18 = *(_BYTE *)(a1 + 216) - 3;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = v18;
      ++*(_WORD *)(a1 + 4LL * length_code[v18] + 1296);
      ++*(_WORD *)(a1 + 2560);
      v19 = *(_DWORD *)(a1 + 216);
      v20 = *(_DWORD *)(a1 + 228);
      *(_DWORD *)(a1 + 236) -= v19;
      v21 = v19 + v20;
      *(_DWORD *)(a1 + 216) = 0;
      *(_DWORD *)(a1 + 228) = v21;
    }
    else
    {
LABEL_26:
      v22 = 2LL;
      v23 = *(unsigned __int8 *)(*(unsigned int *)(a1 + 228) + *(_QWORD *)(a1 + 160));
      do
      {
        *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
        v24 = *(_DWORD *)(a1 + 5956) + 1;
        *(_DWORD *)(a1 + 5956) = v24;
        --v22;
      }
      while ( v22 );
      v3 = (_DWORD *)(a1 + 228);
      *(_BYTE *)(v24 + *(_QWORD *)(a1 + 5944)) = v23;
      ++*(_DWORD *)(a1 + 5956);
      ++*(_WORD *)(a1 + 4 * v23 + 268);
      v25 = *(_DWORD *)(a1 + 228);
      --*(_DWORD *)(a1 + 236);
      v21 = v25 + 1;
      *(_DWORD *)(a1 + 228) = v21;
    }
    if ( *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960) )
    {
      v26 = *(_DWORD *)(a1 + 212);
      v27 = v26 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v26;
      tr_flush_block(a1, v27, v21 - v26, 0);
      v28 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *v3;
      flush_pending(v28);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0LL;
    }
  }
  *(_DWORD *)(a1 + 5976) = 0;
  if ( a2 == 4 )
  {
    v30 = *(_DWORD *)(a1 + 212);
    if ( v30 >= 0 )
      v2 = *(_QWORD *)(a1 + 160) + (unsigned int)v30;
    tr_flush_block(a1, v2, *v3 - v30, 1u);
    v31 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 212) = *v3;
    flush_pending(v31);
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 5956) )
    {
      v32 = *(_DWORD *)(a1 + 212);
      v33 = v32 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v32;
      tr_flush_block(a1, v33, *v3 - v32, 0);
      v34 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *v3;
      flush_pending(v34);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0LL;
    }
    return 1LL;
  }
}
