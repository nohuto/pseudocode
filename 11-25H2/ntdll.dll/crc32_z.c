/*
 * XREFs of crc32_z
 * Callers:
 *     crc32
 * Callees:
 *     crc32_avx512_simd_
 *     crc32_sse42_simd_
 *     crc_word
 */

__int64 __fastcall crc32_z(unsigned int a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r10
  const __m128i *v4; // r11
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // rax
  int v13; // edi
  int v14; // esi
  int v15; // ebp
  int v16; // r14d
  unsigned int v17; // eax
  __int64 v18; // r11
  unsigned int v19; // eax
  __int64 v20; // r11
  unsigned int v21; // eax
  __int64 v22; // r11
  unsigned int v23; // eax
  __int64 v24; // r11
  __int64 v25; // r11
  unsigned __int64 v26; // rbx
  __int64 v27; // r11
  __int64 v28; // r10
  unsigned __int64 v29; // rbx
  __int64 v30; // r11
  __int64 v31; // r10
  unsigned int v32; // r9d
  unsigned int v33; // edi
  int v34; // r12d
  unsigned int v35; // esi
  unsigned int v36; // ebp
  unsigned int v37; // r14d
  unsigned __int64 v38; // r13
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // r10
  unsigned __int64 v41; // r11
  __int64 v42; // r15
  char v43; // al
  __int64 v44; // rcx
  bool v45; // zf
  unsigned __int64 v46; // [rsp+28h] [rbp-40h]
  const __m128i *v47; // [rsp+78h] [rbp+10h]
  unsigned __int64 v48; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v4 = (const __m128i *)a2;
  v5 = a1;
  if ( a2 )
  {
    if ( x86_cpu_enable_avx512 && a3 >= 0x100 )
    {
      v29 = a3 & 0xFFFFFFFFFFFFFFC0uLL;
      v5 = ~(unsigned int)crc32_avx512_simd_(a2, a3 & 0xFFFFFFFFFFFFFFC0uLL, ~a1, ~a1);
      v3 = v31 - v29;
      if ( !v3 )
      {
        return v5;
      }
      v4 = (const __m128i *)(v29 + v30);
    }
    if ( v3 < 0x40 || !x86_cpu_enable_simd )
    {
      goto LABEL_4;
    }
    v26 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
    v5 = ~(unsigned int)crc32_sse42_simd_(v4, v3 & 0xFFFFFFFFFFFFFFF0uLL, ~v5, ~v5);
    v3 = v28 - v26;
    if ( v3 )
    {
      v4 = (const __m128i *)(v26 + v27);
LABEL_4:
      v6 = ~v5;
      if ( v3 >= 0x17 )
      {
        do
        {
          if ( ((unsigned __int8)v4 & 3) == 0 )
          {
            break;
          }
          v12 = (unsigned __int8)(v6 ^ v4->m128i_i8[0]);
          v4 = (const __m128i *)((char *)v4 + 1);
          v6 = dword_1801859E0[v12] ^ (v6 >> 8);
          --v3;
        }
        while ( v3 );
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v48 = v3 / 0x14 - 1;
        if ( v3 / 0x14 != 1 )
        {
          do
          {
            v32 = v4->m128i_i32[0] ^ v6;
            v33 = v4->m128i_i32[1] ^ v13;
            v34 = 1;
            v35 = v4->m128i_i32[2] ^ v14;
            v36 = v4->m128i_i32[3] ^ v15;
            v37 = v4[1].m128i_i32[0] ^ v16;
            v38 = v32;
            v39 = v33;
            v40 = v35;
            v6 = dword_18019D6A0[(unsigned __int8)v32];
            v47 = (const __m128i *)((char *)v4 + 20);
            v13 = dword_18019D6A0[(unsigned __int8)v33];
            v14 = dword_18019D6A0[(unsigned __int8)v35];
            v41 = v36;
            v15 = dword_18019D6A0[(unsigned __int8)v36];
            v46 = v37;
            v16 = dword_18019D6A0[(unsigned __int8)v37];
            v42 = 256LL;
            do
            {
              v43 = 8 * v34++;
              v6 ^= dword_18019D6A0[v42 + (unsigned __int8)(v38 >> v43)];
              v13 ^= dword_18019D6A0[v42 + (unsigned __int8)(v39 >> v43)];
              v14 ^= dword_18019D6A0[v42 + (unsigned __int8)(v40 >> v43)];
              v15 ^= dword_18019D6A0[v42 + (unsigned __int8)(v41 >> v43)];
              v44 = v42 + (unsigned __int8)(v46 >> v43);
              v42 += 256LL;
              v16 ^= dword_18019D6A0[v44];
            }
            while ( v34 < 4 );
            v45 = v48-- == 1;
            v4 = v47;
          }
          while ( !v45 );
        }
        v17 = crc_word(v4->m128i_i32[0] ^ v6);
        v19 = crc_word(v13 ^ *(_DWORD *)(v18 + 4) ^ v17);
        v21 = crc_word(v14 ^ *(_DWORD *)(v20 + 8) ^ v19);
        v23 = crc_word(v15 ^ *(_DWORD *)(v22 + 12) ^ v21);
        v6 = crc_word(v16 ^ *(_DWORD *)(v24 + 16) ^ v23);
        v4 = (const __m128i *)(v25 + 20);
      }
      if ( v3 >= 8 )
      {
        v7 = v3 >> 3;
        v3 += -8LL * (v3 >> 3);
        do
        {
          v8 = 8LL;
          do
          {
            v9 = (unsigned __int8)(v6 ^ v4->m128i_i8[0]);
            v4 = (const __m128i *)((char *)v4 + 1);
            v6 = dword_1801859E0[v9] ^ (v6 >> 8);
            --v8;
          }
          while ( v8 );
          --v7;
        }
        while ( v7 );
      }
      for ( ; v3; --v3 )
      {
        v10 = (unsigned __int8)(v6 ^ v4->m128i_i8[0]);
        v4 = (const __m128i *)((char *)v4 + 1);
        v6 = dword_1801859E0[v10] ^ (v6 >> 8);
      }
      return ~v6;
    }
    return v5;
  }
  return 0LL;
}
