/*
 * XREFs of deflate_rle @ 0x18030B660
 * Callers:
 *     deflate @ 0x18030A028 (deflate.c)
 * Callees:
 *     fill_window @ 0x18030C454 (fill_window.c)
 *     flush_pending @ 0x18030C7B4 (flush_pending.c)
 *     _tr_flush_block @ 0x18030DE18 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_rle(__int64 *a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // eax
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  char v9; // cl
  _BYTE *v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // eax
  bool v19; // zf
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx

  v2 = 0LL;
  while ( 1 )
  {
    v5 = *((_DWORD *)a1 + 59);
    if ( v5 <= 0x102 )
    {
      fill_window(a1);
      v5 = *((_DWORD *)a1 + 59);
      if ( v5 <= 0x102 && !a2 )
        return 0LL;
      if ( !v5 )
        break;
    }
    *((_DWORD *)a1 + 54) = 0;
    if ( v5 < 3 )
      goto LABEL_24;
    v6 = *((unsigned int *)a1 + 57);
    if ( !(_DWORD)v6 )
      goto LABEL_24;
    v7 = a1[20];
    v8 = (unsigned int)v6;
    v9 = *(_BYTE *)(v7 + v6 - 1);
    if ( v9 != *(_BYTE *)(v7 + v6) )
      goto LABEL_24;
    if ( v9 != *(_BYTE *)(v7 + v6 + 1) )
      goto LABEL_24;
    v10 = (_BYTE *)((unsigned int)v6 + v7 + 2);
    if ( v9 != *v10 )
      goto LABEL_24;
    do
    {
      if ( v9 != *++v10 )
        break;
      if ( v9 != *++v10 )
        break;
      if ( v9 != *++v10 )
        break;
      if ( v9 != *++v10 )
        break;
      if ( v9 != *++v10 )
        break;
      if ( v9 != *++v10 )
        break;
      if ( v9 != *++v10 )
        break;
      if ( v9 != *++v10 )
        break;
    }
    while ( (unsigned __int64)v10 < v8 + v7 + 258 );
    v11 = *((_DWORD *)a1 + 59);
    v12 = (_DWORD)v10 - (v8 + v7);
    *((_DWORD *)a1 + 54) = v12;
    if ( v12 > v11 )
    {
      *((_DWORD *)a1 + 54) = v11;
      v12 = v11;
    }
    if ( v12 >= 3 )
    {
      v13 = (unsigned __int8)(*((_BYTE *)a1 + 216) - 3);
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1489))++ + a1[743]) = 1;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1489))++ + a1[743]) = 0;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1489))++ + a1[743]) = v13;
      ++*((_WORD *)a1 + 2 * length_code[v13] + 648);
      ++*((_WORD *)a1 + 1280);
      v14 = *((_DWORD *)a1 + 54);
      *((_DWORD *)a1 + 59) -= v14;
      v15 = v14 + *((_DWORD *)a1 + 57);
      *((_DWORD *)a1 + 54) = 0;
    }
    else
    {
LABEL_24:
      v16 = 2LL;
      v17 = *(unsigned __int8 *)(*((unsigned int *)a1 + 57) + a1[20]);
      do
      {
        *(_BYTE *)(*((unsigned int *)a1 + 1489) + a1[743]) = 0;
        v18 = *((_DWORD *)a1 + 1489) + 1;
        *((_DWORD *)a1 + 1489) = v18;
        --v16;
      }
      while ( v16 );
      *(_BYTE *)(v18 + a1[743]) = v17;
      ++*((_DWORD *)a1 + 1489);
      ++*((_WORD *)a1 + 2 * v17 + 134);
      --*((_DWORD *)a1 + 59);
      v15 = *((_DWORD *)a1 + 57) + 1;
    }
    v19 = *((_DWORD *)a1 + 1489) == *((_DWORD *)a1 + 1490);
    *((_DWORD *)a1 + 57) = v15;
    if ( v19 )
    {
      v20 = *((_DWORD *)a1 + 53);
      v21 = v20 < 0 ? 0LL : a1[20] + (unsigned int)v20;
      tr_flush_block(a1, v21, (unsigned int)(v15 - v20), 0LL);
      v22 = *a1;
      *((_DWORD *)a1 + 53) = *((_DWORD *)a1 + 57);
      flush_pending(v22, v23);
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
  }
  *((_DWORD *)a1 + 1494) = 0;
  if ( a2 == 4 )
  {
    v25 = *((_DWORD *)a1 + 53);
    if ( v25 >= 0 )
      v2 = a1[20] + (unsigned int)v25;
    tr_flush_block(a1, v2, (unsigned int)(*((_DWORD *)a1 + 57) - v25), 1LL);
    v26 = *a1;
    *((_DWORD *)a1 + 53) = *((_DWORD *)a1 + 57);
    flush_pending(v26, v27);
    return (unsigned int)(*(_DWORD *)(*a1 + 24) != 0) + 2;
  }
  else
  {
    if ( *((_DWORD *)a1 + 1489) )
    {
      v28 = *((_DWORD *)a1 + 53);
      v29 = v28 < 0 ? 0LL : a1[20] + (unsigned int)v28;
      tr_flush_block(a1, v29, (unsigned int)(*((_DWORD *)a1 + 57) - v28), 0LL);
      v30 = *a1;
      *((_DWORD *)a1 + 53) = *((_DWORD *)a1 + 57);
      flush_pending(v30, v31);
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
    return 1LL;
  }
}
