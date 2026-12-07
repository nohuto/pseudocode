/*
 * XREFs of deflate_rle
 * Callers:
 *     deflate
 * Callees:
 *     _tr_flush_block
 *     fill_window
 *     flush_pending
 */

__int64 __fastcall deflate_rle(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD *v2; // rsi
  unsigned int v4; // eax
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  char v8; // cl
  _BYTE *v9; // rax
  unsigned __int64 v10; // r9
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  _BYTE *v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned __int8 v16; // dl
  int v17; // ecx
  int v18; // r8d
  int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // eax
  int v23; // r8d
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v28; // eax
  __int64 v29; // rcx

  v1 = 0LL;
  v2 = (_DWORD *)(a1 + 228);
  while ( 1 )
  {
    v4 = *(_DWORD *)(a1 + 236);
    if ( v4 <= 0x102 )
    {
      fill_window(a1);
      v4 = *(_DWORD *)(a1 + 236);
      if ( !v4 )
      {
        break;
      }
    }
    *(_DWORD *)(a1 + 216) = 0;
    if ( v4 < 3 )
    {
      goto LABEL_23;
    }
    v5 = *(unsigned int *)(a1 + 228);
    if ( !(_DWORD)v5 )
    {
      goto LABEL_23;
    }
    v6 = *(_QWORD *)(a1 + 160);
    v7 = (unsigned int)v5;
    v8 = *(_BYTE *)(v6 + v5 - 1);
    if ( v8 != *(_BYTE *)(v6 + v5) )
    {
      goto LABEL_23;
    }
    if ( v8 != *(_BYTE *)(v6 + v5 + 1) )
    {
      goto LABEL_23;
    }
    v9 = (_BYTE *)((unsigned int)v5 + v6 + 2);
    if ( v8 != *v9 )
    {
      goto LABEL_23;
    }
    v10 = v7 + v6 + 258;
    do
    {
      if ( v8 != *++v9 )
      {
        break;
      }
      if ( v8 != *++v9 )
      {
        break;
      }
      v11 = v9 + 1;
      LODWORD(v9) = (_DWORD)v9 + 1;
      if ( v8 != *v11 )
      {
        break;
      }
      LODWORD(v9) = (_DWORD)v11 + 1;
      if ( v8 != v11[1] )
      {
        break;
      }
      v12 = v11 + 2;
      LODWORD(v9) = (_DWORD)v12;
      if ( v8 != *v12 )
      {
        break;
      }
      LODWORD(v9) = (_DWORD)v12 + 1;
      if ( v8 != v12[1] )
      {
        break;
      }
      v13 = v12 + 2;
      LODWORD(v9) = (_DWORD)v13;
      if ( v8 != *v13 )
      {
        break;
      }
      v9 = v13 + 1;
      if ( v8 != v13[1] )
      {
        break;
      }
    }
    while ( (unsigned __int64)v9 < v10 );
    v14 = *(_DWORD *)(a1 + 236);
    v15 = (_DWORD)v9 - v10 + 258;
    *(_DWORD *)(a1 + 216) = v15;
    if ( v15 > v14 )
    {
      *(_DWORD *)(a1 + 216) = v14;
      v15 = v14;
    }
    if ( v15 >= 3 )
    {
      v2 = (_DWORD *)(a1 + 228);
      v16 = *(_BYTE *)(a1 + 216) - 3;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = v16;
      ++*(_WORD *)(a1 + 4LL * *((unsigned __int8 *)length_code + v16) + 1296);
      ++*(_WORD *)(a1 + 2560);
      v17 = *(_DWORD *)(a1 + 216);
      v18 = *(_DWORD *)(a1 + 228);
      *(_DWORD *)(a1 + 236) -= v17;
      v19 = v17 + v18;
      *(_DWORD *)(a1 + 216) = 0;
      *(_DWORD *)(a1 + 228) = v19;
    }
    else
    {
LABEL_23:
      v20 = 2LL;
      v21 = *(unsigned __int8 *)(*(unsigned int *)(a1 + 228) + *(_QWORD *)(a1 + 160));
      do
      {
        *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
        v22 = *(_DWORD *)(a1 + 5956) + 1;
        *(_DWORD *)(a1 + 5956) = v22;
        --v20;
      }
      while ( v20 );
      v2 = (_DWORD *)(a1 + 228);
      *(_BYTE *)(v22 + *(_QWORD *)(a1 + 5944)) = v21;
      ++*(_DWORD *)(a1 + 5956);
      ++*(_WORD *)(a1 + 4 * v21 + 268);
      v23 = *(_DWORD *)(a1 + 228);
      --*(_DWORD *)(a1 + 236);
      v19 = v23 + 1;
      *(_DWORD *)(a1 + 228) = v19;
    }
    if ( *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960) )
    {
      v24 = *(_DWORD *)(a1 + 212);
      v25 = v24 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v24;
      tr_flush_block(a1, v25, (unsigned int)(v19 - v24), 0);
      v26 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *v2;
      flush_pending(v26);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
  }
  v28 = *(_DWORD *)(a1 + 212);
  *(_DWORD *)(a1 + 5976) = 0;
  if ( v28 >= 0 )
  {
    v1 = *(_QWORD *)(a1 + 160) + (unsigned int)v28;
  }
  tr_flush_block(a1, v1, (unsigned int)(*v2 - v28), 1);
  v29 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 212) = *v2;
  flush_pending(v29);
  return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
}
