/*
 * XREFs of send_all_trees @ 0x180124CF0
 * Callers:
 *     _tr_flush_block @ 0x1801714D8 (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x1801026D0 (send_tree.c)
 */

char __fastcall send_all_trees(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v5; // rsi
  int v6; // ecx
  unsigned __int16 v8; // r9
  __int16 v10; // r11
  _DWORD *v11; // r10
  __int64 *v12; // rdi
  int v13; // edx
  __int16 v14; // r9
  unsigned __int16 v15; // r8
  char v16; // cl
  int v17; // r11d
  __int16 v18; // r8
  unsigned __int16 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int16 v22; // ax
  __int16 v23; // ax
  int v24; // edx
  __int16 v25; // r9
  unsigned __int8 *v26; // r11
  __int64 v27; // rbp
  __int64 v28; // rax
  char v29; // cl
  int v30; // esi
  unsigned __int16 v32; // r8
  __int64 v33; // rdx
  __int16 v34; // ax
  __int64 v35; // rcx
  __int16 v36; // ax
  __int16 v37; // ax
  __int64 v38; // rdx
  __int16 v39; // ax
  __int64 v40; // rcx
  __int16 v41; // ax
  __int16 v42; // ax
  __int64 v43; // rdx
  __int16 v44; // ax
  __int64 v45; // rcx
  __int16 v46; // ax
  __int16 v47; // ax

  v5 = a4;
  v6 = *(_DWORD *)(a1 + 5984);
  v8 = a2 - 257;
  v10 = *(_WORD *)(a1 + 5980);
  v11 = (_DWORD *)(a1 + 40);
  v12 = (__int64 *)(a1 + 16);
  if ( v6 > 11 )
  {
    v43 = (unsigned int)*v11;
    v44 = v8 << v6;
    v45 = *v12;
    v46 = v10 | v44;
    *(_WORD *)(a1 + 5980) = v46;
    *(_BYTE *)(v43 + v45) = v46;
    *(_BYTE *)((unsigned int)++*v11 + *v12) = *(_BYTE *)(a1 + 5981);
    v47 = *(_WORD *)(a1 + 5984);
    *(_DWORD *)(a1 + 5984) -= 11;
    ++*v11;
    v13 = *(_DWORD *)(a1 + 5984);
    v14 = v8 >> (16 - v47);
  }
  else
  {
    v13 = v6 + 5;
    *(_DWORD *)(a1 + 5984) = v6 + 5;
    v14 = v10 | (v8 << v6);
  }
  v15 = a3 - 1;
  v16 = v13;
  if ( v13 > 11 )
  {
    v38 = (unsigned int)*v11;
    v39 = v15 << v16;
    v40 = *v12;
    v41 = v14 | v39;
    *(_WORD *)(a1 + 5980) = v41;
    *(_BYTE *)(v38 + v40) = v41;
    *(_BYTE *)((unsigned int)++*v11 + *v12) = *(_BYTE *)(a1 + 5981);
    v42 = *(_WORD *)(a1 + 5984);
    *(_DWORD *)(a1 + 5984) -= 11;
    ++*v11;
    v17 = *(_DWORD *)(a1 + 5984);
    v18 = v15 >> (16 - v42);
  }
  else
  {
    v17 = v13 + 5;
    *(_DWORD *)(a1 + 5984) = v13 + 5;
    v18 = v14 | (v15 << v13);
  }
  v19 = v5 - 4;
  if ( v17 <= 12 )
  {
    v24 = v17 + 4;
    *(_DWORD *)(a1 + 5984) = v17 + 4;
    v25 = v18 | (v19 << v17);
  }
  else
  {
    v20 = (unsigned int)*v11;
    v21 = *v12;
    v22 = v18 | (v19 << v17);
    *(_WORD *)(a1 + 5980) = v22;
    *(_BYTE *)(v20 + v21) = v22;
    *(_BYTE *)((unsigned int)++*v11 + *v12) = *(_BYTE *)(a1 + 5981);
    v23 = *(_WORD *)(a1 + 5984);
    *(_DWORD *)(a1 + 5984) -= 12;
    ++*v11;
    v24 = *(_DWORD *)(a1 + 5984);
    v25 = v19 >> (16 - v23);
  }
  *(_WORD *)(a1 + 5980) = v25;
  if ( (int)v5 > 0 )
  {
    v26 = byte_1803B0680;
    v27 = v5;
    do
    {
      v28 = *v26;
      v29 = v24;
      if ( v24 > 13 )
      {
        v32 = *(_WORD *)(a1 + 4 * v28 + 2806);
        v33 = (unsigned int)*v11;
        v34 = v32 << v29;
        v35 = *v12;
        v36 = v25 | v34;
        *(_WORD *)(a1 + 5980) = v36;
        *(_BYTE *)(v33 + v35) = v36;
        *(_BYTE *)((unsigned int)++*v11 + *v12) = *(_BYTE *)(a1 + 5981);
        v37 = *(_WORD *)(a1 + 5984);
        *(_DWORD *)(a1 + 5984) -= 13;
        ++*v11;
        v30 = *(_DWORD *)(a1 + 5984);
        v25 = v32 >> (16 - v37);
      }
      else
      {
        v30 = v24 + 3;
        v25 |= *(_WORD *)(a1 + 4 * v28 + 2806) << v24;
        *(_DWORD *)(a1 + 5984) = v24 + 3;
      }
      ++v26;
      *(_WORD *)(a1 + 5980) = v25;
      v24 = v30;
      --v27;
    }
    while ( v27 );
  }
  send_tree(a1, a1 + 268, a2 - 1);
  return send_tree(a1, a1 + 2560, a3 - 1);
}
