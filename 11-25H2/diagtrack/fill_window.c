/*
 * XREFs of fill_window @ 0x1802EAF60
 * Callers:
 *     deflate_fast @ 0x1802E9A00 (deflate_fast.c)
 *     deflate_huff @ 0x1802E9F5C (deflate_huff.c)
 *     deflate_rle @ 0x1802EA13C (deflate_rle.c)
 *     deflate_slow @ 0x1802EA4A0 (deflate_slow.c)
 * Callees:
 *     read_buf @ 0x180104A90 (read_buf.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     slide_hash @ 0x1802EB494 (slide_hash.c)
 */

void __fastcall fill_window(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // edx
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // eax
  int buf; // eax
  int v8; // r11d
  unsigned int v9; // r9d
  bool v10; // zf
  unsigned int v11; // eax
  int v12; // r10d
  __int64 v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int16 v17; // dx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // r10
  int v25; // ecx
  int v26; // r8d
  __int64 v27; // r11
  __int64 v28; // rdx
  int v29; // r8d
  unsigned int v30; // r9d
  __int64 v31; // rcx
  __int64 v32; // r9
  int v33; // ecx
  __int64 v34; // rcx
  unsigned int v35; // ebx
  unsigned int v36; // esi
  unsigned int v37; // ebx
  unsigned int v38; // ebx

  v1 = *(unsigned int *)(a1 + 148);
  do
  {
    v3 = *(_DWORD *)(a1 + 228);
    v4 = *(_DWORD *)(a1 + 168) - *(_DWORD *)(a1 + 236) - v3;
    if ( v3 >= (int)v1 + *(_DWORD *)(a1 + 148) - 262 )
    {
      memcpy_0(*(void **)(a1 + 160), (const void *)(*(_QWORD *)(a1 + 160) + v1), (unsigned int)v1 - v4);
      v5 = *(_DWORD *)(a1 + 228);
      *(_DWORD *)(a1 + 232) -= v1;
      v6 = v5 - v1;
      *(_DWORD *)(a1 + 212) -= v1;
      *(_DWORD *)(a1 + 228) = v6;
      if ( *(_DWORD *)(a1 + 5976) > v6 )
        *(_DWORD *)(a1 + 5976) = v6;
      slide_hash(a1);
      v4 += v1;
    }
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      break;
    buf = read_buf(
            *(_QWORD *)a1,
            (void *)(*(_QWORD *)(a1 + 160) + *(unsigned int *)(a1 + 228) + (unsigned __int64)*(unsigned int *)(a1 + 236)),
            v4);
    v8 = *(_DWORD *)(a1 + 5976);
    v9 = buf + *(_DWORD *)(a1 + 236);
    v10 = *(_DWORD *)(a1 + 5992) == 0;
    *(_DWORD *)(a1 + 236) = v9;
    v11 = v9 + v8;
    if ( v10 )
    {
      if ( v11 >= 3 )
      {
        v23 = *(_QWORD *)(a1 + 160);
        v24 = (unsigned int)(*(_DWORD *)(a1 + 228) - v8);
        v25 = *(_DWORD *)(a1 + 208);
        v26 = *(unsigned __int8 *)(v24 + v23);
        *(_DWORD *)(a1 + 192) = v26;
        *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 204) & ((v26 << v25) ^ *(unsigned __int8 *)((unsigned int)(v24 + 1)
                                                                                           + v23));
        if ( v8 )
        {
          v27 = (unsigned int)(v24 + 2);
          do
          {
            v28 = *(_QWORD *)(a1 + 184);
            v29 = *(_DWORD *)(a1 + 156);
            v30 = *(unsigned __int8 *)(v27 + *(_QWORD *)(a1 + 160));
            v27 = (unsigned int)(v27 + 1);
            v31 = *(_QWORD *)(a1 + 176);
            v32 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ v30);
            *(_DWORD *)(a1 + 192) = v32;
            *(_WORD *)(v31 + 2LL * ((unsigned int)v24 & v29)) = *(_WORD *)(v28 + 2 * v32);
            *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v24;
            LODWORD(v24) = v24 + 1;
            v9 = *(_DWORD *)(a1 + 236);
            v33 = *(_DWORD *)(a1 + 5976) - 1;
            *(_DWORD *)(a1 + 5976) = v33;
          }
          while ( v9 + v33 >= 3 && v33 );
        }
      }
    }
    else if ( v11 > 3 )
    {
      v12 = *(_DWORD *)(a1 + 228) - v8;
      if ( v8 )
      {
        do
        {
          v13 = *(_QWORD *)(a1 + 160);
          if ( x86_cpu_enable_simd )
          {
            v14 = *(_DWORD *)((unsigned __int16)v12 + v13) & 0xFFFFFF;
            if ( *(int *)(a1 + 252) < 6 )
              v14 = *(_DWORD *)((unsigned __int16)v12 + v13);
            v15 = *(_DWORD *)(a1 + 204) & _mm_crc32_u32(0, v14);
            v16 = *(_QWORD *)(a1 + 184);
            v17 = *(_WORD *)(v16 + 2 * v15);
            *(_WORD *)(v16 + 2 * v15) = v12;
            *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)(unsigned __int16)v12 & *(_DWORD *)(a1 + 156))) = v17;
          }
          else
          {
            v18 = *(_QWORD *)(a1 + 176);
            v19 = *(_DWORD *)(a1 + 204) & ((unsigned int)*(unsigned __int8 *)((unsigned __int16)v12 + v13 + 2) ^ (*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)));
            v20 = *(_QWORD *)(a1 + 184);
            v21 = (unsigned __int16)v12 & (unsigned __int64)*(unsigned int *)(a1 + 156);
            *(_DWORD *)(a1 + 192) = v19;
            *(_WORD *)(v18 + 2 * v21) = *(_WORD *)(v20 + 2 * v19);
            *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v12;
          }
          LOWORD(v12) = v12 + 1;
          v9 = *(_DWORD *)(a1 + 236);
          v22 = *(_DWORD *)(a1 + 5976) - 1;
          *(_DWORD *)(a1 + 5976) = v22;
        }
        while ( v9 + v22 > 3 && v22 );
      }
    }
  }
  while ( v9 < 0x106 && *(_DWORD *)(*(_QWORD *)a1 + 8LL) );
  v34 = *(unsigned int *)(a1 + 5988);
  v35 = *(_DWORD *)(a1 + 168);
  if ( (unsigned int)v34 < v35 )
  {
    v36 = *(_DWORD *)(a1 + 236) + *(_DWORD *)(a1 + 228);
    if ( (unsigned int)v34 >= v36 )
    {
      if ( (unsigned int)v34 < v36 + 258 )
      {
        v38 = v35 - v34;
        if ( v36 - (unsigned int)v34 + 258 <= v38 )
          v38 = v36 - v34 + 258;
        memset_0((void *)(*(_QWORD *)(a1 + 160) + v34), 0, v38);
        *(_DWORD *)(a1 + 5988) += v38;
      }
    }
    else
    {
      v37 = v35 - v36;
      if ( v37 > 0x102 )
        v37 = 258;
      memset_0((void *)(*(_QWORD *)(a1 + 160) + v36), 0, v37);
      *(_DWORD *)(a1 + 5988) = v37 + v36;
    }
  }
}
