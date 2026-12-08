/*
 * XREFs of deflate_fast
 * Callers:
 *     <none>
 * Callees:
 *     _tr_flush_block
 *     fill_window
 *     flush_pending
 *     longest_match
 */

__int64 __fastcall deflate_fast(__int64 a1, int a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // r14
  _DWORD *v6; // rsi
  unsigned int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rax
  unsigned int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int16 v18; // r9
  unsigned __int8 v19; // r8
  unsigned __int16 v20; // r9
  unsigned __int64 v21; // rax
  __int64 *v22; // rcx
  unsigned int v23; // ecx
  BOOL v24; // r9d
  unsigned int v25; // eax
  __int64 v26; // r10
  __int64 v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int16 v31; // dx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v37; // r10
  __int64 v38; // rdx
  int v39; // ecx
  int v40; // r8d
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned int v43; // eax
  int v44; // r10d
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned int v49; // r8d
  int v50; // eax
  int v51; // eax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rcx

  v2 = 0LL;
  v3 = (_DWORD *)(a1 + 228);
  v6 = (_DWORD *)(a1 + 228);
  while ( 1 )
  {
    v7 = *(_DWORD *)(a1 + 236);
    if ( v7 < 0x106 )
    {
      fill_window(a1);
      v7 = *(_DWORD *)(a1 + 236);
      if ( v7 < 0x106 && !a2 )
      {
        return 0LL;
      }
      v6 = v3;
      if ( !v7 )
      {
        break;
      }
    }
    if ( v7 >= 3 )
    {
      v8 = *(unsigned __int16 *)v6;
      v9 = *(_QWORD *)(a1 + 160);
      if ( x86_cpu_enable_simd )
      {
        v10 = *(_DWORD *)(v8 + v9) & 0xFFFFFF;
        if ( *(int *)(a1 + 252) < 6 )
        {
          v10 = *(_DWORD *)(v8 + v9);
        }
        v11 = *(_DWORD *)(a1 + 204) & _mm_crc32_u32(0, v10);
        v12 = *(_QWORD *)(a1 + 184);
        v13 = *(_WORD *)(v12 + 2 * v11);
        *(_WORD *)(v12 + 2 * v11) = v8;
        *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v8 & *(_DWORD *)(a1 + 156))) = v13;
      }
      else
      {
        v14 = (unsigned int)v8 & *(_DWORD *)(a1 + 156);
        v15 = *(_QWORD *)(a1 + 176);
        v16 = *(_DWORD *)(a1 + 204) & ((unsigned int)*(unsigned __int8 *)(v8 + v9 + 2) ^ (*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)));
        v17 = *(_QWORD *)(a1 + 184);
        *(_DWORD *)(a1 + 192) = v16;
        *(_WORD *)(v15 + 2 * v14) = *(_WORD *)(v17 + 2 * v16);
        v13 = *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v8 & *(_DWORD *)(a1 + 156)));
        *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v8;
      }
      if ( v13 && *v6 - (unsigned int)v13 <= *(_DWORD *)(a1 + 148) - 262 )
      {
        *(_DWORD *)(a1 + 216) = longest_match(a1, v13);
      }
    }
    if ( *(_DWORD *)(a1 + 216) < 3u )
    {
      v41 = 2LL;
      v42 = *(unsigned __int8 *)((unsigned int)*v6 + *(_QWORD *)(a1 + 160));
      do
      {
        *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
        v43 = *(_DWORD *)(a1 + 5956) + 1;
        *(_DWORD *)(a1 + 5956) = v43;
        --v41;
      }
      while ( v41 );
      *(_BYTE *)(v43 + *(_QWORD *)(a1 + 5944)) = v42;
      ++*(_DWORD *)(a1 + 5956);
      ++*(_WORD *)(a1 + 4 * v42 + 268);
      v44 = *(_DWORD *)(a1 + 228);
      --*(_DWORD *)(a1 + 236);
      LODWORD(v37) = v44 + 1;
      v24 = *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960);
    }
    else
    {
      v18 = *(_WORD *)v6 - *(_WORD *)(a1 + 232);
      v19 = *(_BYTE *)(a1 + 216);
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = v18;
      v19 -= 3;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = HIBYTE(v18);
      *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = v19;
      ++*(_DWORD *)(a1 + 5956);
      v20 = v18 - 1;
      ++*(_WORD *)(a1 + 4LL * *((unsigned __int8 *)length_code + v19) + 1296);
      v21 = v20;
      if ( v20 >= 0x100u )
      {
        v21 = (unsigned __int64)v20 >> 7;
        v22 = qword_1400369B0;
      }
      else
      {
        v22 = dist_code;
      }
      ++*(_WORD *)(a1 + 4LL * *((unsigned __int8 *)v22 + v21) + 2560);
      v23 = *(_DWORD *)(a1 + 216);
      v24 = *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960);
      v25 = *(_DWORD *)(a1 + 236) - v23;
      *(_DWORD *)(a1 + 236) = v25;
      if ( v23 > *(_DWORD *)(a1 + 248) || v25 < 3 )
      {
        v37 = v23 + *(_DWORD *)(a1 + 228);
        *(_DWORD *)(a1 + 216) = 0;
        *(_DWORD *)(a1 + 228) = v37;
        if ( !*(_DWORD *)(a1 + 5992) )
        {
          v38 = *(_QWORD *)(a1 + 160);
          v39 = *(_DWORD *)(a1 + 208);
          v40 = *(unsigned __int8 *)(v37 + v38);
          *(_DWORD *)(a1 + 192) = v40;
          *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 204) & (*(unsigned __int8 *)((unsigned int)(v37 + 1) + v38) ^ (v40 << v39));
        }
        goto LABEL_35;
      }
      *(_DWORD *)(a1 + 216) = v23 - 1;
      do
      {
        ++*(_DWORD *)(a1 + 228);
        v26 = *(unsigned __int16 *)(a1 + 228);
        v27 = *(_QWORD *)(a1 + 160);
        if ( x86_cpu_enable_simd )
        {
          v28 = *(_DWORD *)(v26 + v27) & 0xFFFFFF;
          if ( *(int *)(a1 + 252) < 6 )
          {
            v28 = *(_DWORD *)(v26 + v27);
          }
          v29 = *(_DWORD *)(a1 + 204) & _mm_crc32_u32(0, v28);
          v30 = *(_QWORD *)(a1 + 184);
          v31 = *(_WORD *)(v30 + 2 * v29);
          *(_WORD *)(v30 + 2 * v29) = v26;
          *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v26 & *(_DWORD *)(a1 + 156))) = v31;
        }
        else
        {
          v32 = *(_QWORD *)(a1 + 176);
          v33 = *(_DWORD *)(a1 + 204) & ((unsigned int)*(unsigned __int8 *)(v26 + v27 + 2) ^ (*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)));
          v34 = *(_QWORD *)(a1 + 184);
          v35 = (unsigned int)v26 & *(_DWORD *)(a1 + 156);
          *(_DWORD *)(a1 + 192) = v33;
          *(_WORD *)(v32 + 2 * v35) = *(_WORD *)(v34 + 2 * v33);
          *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v26;
        }
      }
      while ( (*(_DWORD *)(a1 + 216))-- != 1 );
      LODWORD(v37) = *(_DWORD *)(a1 + 228) + 1;
    }
    *(_DWORD *)(a1 + 228) = v37;
LABEL_35:
    if ( v24 )
    {
      v45 = *(_DWORD *)(a1 + 212);
      v46 = v45 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v45;
      tr_flush_block(a1, v46, v37 - v45, 0);
      v47 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v47);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
  }
  v49 = *(_DWORD *)(a1 + 228);
  v50 = 2;
  if ( v49 < 2 )
  {
    v50 = *(_DWORD *)(a1 + 228);
  }
  *(_DWORD *)(a1 + 5976) = v50;
  if ( a2 == 4 )
  {
    v51 = *(_DWORD *)(a1 + 212);
    if ( v51 >= 0 )
    {
      v2 = *(_QWORD *)(a1 + 160) + (unsigned int)v51;
    }
    tr_flush_block(a1, v2, v49 - v51, 1);
    v52 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
    flush_pending(v52);
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 5956) )
    {
      v53 = *(_DWORD *)(a1 + 212);
      v54 = v53 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v53;
      tr_flush_block(a1, v54, v49 - v53, 0);
      v55 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v55);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
}
