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

__int64 __fastcall deflate_fast(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // r14
  _DWORD *v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int16 v18; // r9
  char v19; // r8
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
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v36; // r10
  __int64 v37; // rdx
  int v38; // ecx
  int v39; // r8d
  __int64 v40; // rdx
  unsigned int v41; // eax
  int v42; // r10d
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned int v47; // r8d
  int v48; // eax
  int v49; // eax
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx

  v3 = 0LL;
  v4 = (_DWORD *)(a1 + 228);
  v7 = (_DWORD *)(a1 + 228);
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 236);
    if ( v8 < 0x106 )
    {
      fill_window(a1);
      v8 = *(_DWORD *)(a1 + 236);
      if ( v8 < 0x106 && !a2 )
      {
        return 0LL;
      }
      v7 = v4;
      if ( !v8 )
      {
        break;
      }
    }
    if ( v8 >= 3 )
    {
      v9 = *(unsigned __int16 *)v7;
      v10 = *(_QWORD *)(a1 + 160);
      if ( x86_cpu_enable_simd )
      {
        v11 = *(_DWORD *)(v9 + v10) & 0xFFFFFF;
        if ( *(int *)(a1 + 252) < 6 )
        {
          v11 = *(_DWORD *)(v9 + v10);
        }
        v12 = *(_DWORD *)(a1 + 204) & _mm_crc32_u32(0, v11);
        v13 = *(_QWORD *)(a1 + 184);
        v14 = *(_WORD *)(v13 + 2 * v12);
        *(_WORD *)(v13 + 2 * v12) = v9;
        *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v9 & *(_DWORD *)(a1 + 156))) = v14;
      }
      else
      {
        v15 = (unsigned int)v9 & *(_DWORD *)(a1 + 156);
        v16 = *(_QWORD *)(a1 + 176);
        a3 = *(_DWORD *)(a1 + 204) & ((unsigned int)*(unsigned __int8 *)(v9 + v10 + 2) ^ (*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)));
        v17 = *(_QWORD *)(a1 + 184);
        *(_DWORD *)(a1 + 192) = a3;
        *(_WORD *)(v16 + 2 * v15) = *(_WORD *)(v17 + 2 * a3);
        v14 = *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v9 & *(_DWORD *)(a1 + 156)));
        *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v9;
      }
      if ( v14 && *v7 - (unsigned int)v14 <= *(_DWORD *)(a1 + 148) - 262 )
      {
        *(_DWORD *)(a1 + 216) = longest_match(a1, v14, a3);
      }
    }
    if ( *(_DWORD *)(a1 + 216) < 3u )
    {
      v40 = 2LL;
      a3 = *(unsigned __int8 *)((unsigned int)*v7 + *(_QWORD *)(a1 + 160));
      do
      {
        *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
        v41 = *(_DWORD *)(a1 + 5956) + 1;
        *(_DWORD *)(a1 + 5956) = v41;
        --v40;
      }
      while ( v40 );
      *(_BYTE *)(v41 + *(_QWORD *)(a1 + 5944)) = a3;
      ++*(_DWORD *)(a1 + 5956);
      ++*(_WORD *)(a1 + 4 * a3 + 268);
      v42 = *(_DWORD *)(a1 + 228);
      --*(_DWORD *)(a1 + 236);
      LODWORD(v36) = v42 + 1;
      v24 = *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960);
    }
    else
    {
      v18 = *(_WORD *)v7 - *(_WORD *)(a1 + 232);
      v19 = *(_BYTE *)(a1 + 216);
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = v18;
      LOBYTE(a3) = v19 - 3;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = HIBYTE(v18);
      *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = a3;
      ++*(_DWORD *)(a1 + 5956);
      v20 = v18 - 1;
      ++*(_WORD *)(a1 + 4LL * *((unsigned __int8 *)length_code + (unsigned __int8)a3) + 1296);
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
        v36 = v23 + *(_DWORD *)(a1 + 228);
        *(_DWORD *)(a1 + 216) = 0;
        *(_DWORD *)(a1 + 228) = v36;
        if ( !*(_DWORD *)(a1 + 5992) )
        {
          v37 = *(_QWORD *)(a1 + 160);
          v38 = *(_DWORD *)(a1 + 208);
          v39 = *(unsigned __int8 *)(v36 + v37);
          *(_DWORD *)(a1 + 192) = v39;
          a3 = *(_DWORD *)(a1 + 204) & (*(unsigned __int8 *)((unsigned int)(v36 + 1) + v37) ^ (unsigned int)(v39 << v38));
          *(_DWORD *)(a1 + 192) = a3;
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
          a3 = *(_DWORD *)(a1 + 204) & ((unsigned int)*(unsigned __int8 *)(v26 + v27 + 2) ^ (*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)));
          v33 = *(_QWORD *)(a1 + 184);
          v34 = (unsigned int)v26 & *(_DWORD *)(a1 + 156);
          *(_DWORD *)(a1 + 192) = a3;
          *(_WORD *)(v32 + 2 * v34) = *(_WORD *)(v33 + 2 * a3);
          *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v26;
        }
      }
      while ( (*(_DWORD *)(a1 + 216))-- != 1 );
      LODWORD(v36) = *(_DWORD *)(a1 + 228) + 1;
    }
    *(_DWORD *)(a1 + 228) = v36;
LABEL_35:
    if ( v24 )
    {
      v43 = *(_DWORD *)(a1 + 212);
      v44 = v43 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v43;
      tr_flush_block(a1, v44, (unsigned int)(v36 - v43), 0);
      v45 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v45);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
  }
  v47 = *(_DWORD *)(a1 + 228);
  v48 = 2;
  if ( v47 < 2 )
  {
    v48 = *(_DWORD *)(a1 + 228);
  }
  *(_DWORD *)(a1 + 5976) = v48;
  if ( a2 == 4 )
  {
    v49 = *(_DWORD *)(a1 + 212);
    if ( v49 >= 0 )
    {
      v3 = *(_QWORD *)(a1 + 160) + (unsigned int)v49;
    }
    tr_flush_block(a1, v3, v47 - v49, 1);
    v50 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
    flush_pending(v50);
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 5956) )
    {
      v51 = *(_DWORD *)(a1 + 212);
      v52 = v51 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v51;
      tr_flush_block(a1, v52, v47 - v51, 0);
      v53 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v53);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
}
