/*
 * XREFs of fill_window @ 0x18030C454
 * Callers:
 *     deflate_fast @ 0x18030AF30 (deflate_fast.c)
 *     deflate_huff @ 0x18030B480 (deflate_huff.c)
 *     deflate_rle @ 0x18030B660 (deflate_rle.c)
 *     deflate_slow @ 0x18030B9A0 (deflate_slow.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     read_buf @ 0x18030CABC (read_buf.c)
 *     slide_hash @ 0x18030CB54 (slide_hash.c)
 */

void __fastcall fill_window(_QWORD *a1)
{
  __int64 v1; // rsi
  void **v2; // r15
  int *v4; // r14
  unsigned int v5; // edx
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // eax
  int buf; // eax
  int v10; // r11d
  unsigned int v11; // r9d
  unsigned int v12; // eax
  int v13; // r10d
  void *v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int16 v18; // dx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  int v23; // ecx
  unsigned __int8 *v24; // rdx
  __int64 v25; // r10
  int v26; // ecx
  int v27; // r8d
  __int64 v28; // r11
  __int64 v29; // rdx
  unsigned int v30; // r9d
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // r8
  int v34; // ecx
  __int64 v35; // rdx
  unsigned int v36; // ebx
  unsigned int v37; // esi
  unsigned int v38; // ebx
  unsigned int v39; // ebx

  v1 = *((unsigned int *)a1 + 37);
  v2 = (void **)(a1 + 20);
  v4 = (int *)(a1 + 747);
  do
  {
    v5 = *((_DWORD *)a1 + 57);
    v6 = *((_DWORD *)a1 + 42) - v5 - *((_DWORD *)a1 + 59);
    if ( v5 >= (int)v1 + *((_DWORD *)a1 + 37) - 262 )
    {
      memcpy_0(*v2, (char *)*v2 + v1, (unsigned int)v1 - v6);
      v7 = *((_DWORD *)a1 + 57);
      *((_DWORD *)a1 + 58) -= v1;
      v8 = v7 - v1;
      *((_DWORD *)a1 + 53) -= v1;
      *((_DWORD *)a1 + 57) = v8;
      if ( *v4 > v8 )
        *v4 = v8;
      slide_hash(a1);
      v6 += v1;
    }
    if ( !*(_DWORD *)(*a1 + 8LL) )
      break;
    buf = read_buf(*a1, (char *)*v2 + *((unsigned int *)a1 + 59) + (unsigned __int64)*((unsigned int *)a1 + 57), v6);
    v10 = *v4;
    v11 = buf + *((_DWORD *)a1 + 59);
    *((_DWORD *)a1 + 59) = v11;
    v12 = v11 + v10;
    if ( *((_DWORD *)a1 + 1498) )
    {
      if ( v12 > 3 )
      {
        v13 = *((_DWORD *)a1 + 57) - v10;
        if ( v10 )
        {
          do
          {
            v14 = *v2;
            if ( x86_cpu_enable_simd )
            {
              v15 = *(_DWORD *)((_BYTE *)v14 + (unsigned __int16)v13) & 0xFFFFFF;
              if ( *((int *)a1 + 63) < 6 )
                v15 = *(_DWORD *)((char *)v14 + (unsigned __int16)v13);
              v16 = *((_DWORD *)a1 + 51) & _mm_crc32_u32(0, v15);
              v17 = a1[23];
              v18 = *(_WORD *)(v17 + 2 * v16);
              *(_WORD *)(v17 + 2 * v16) = v13;
              *(_WORD *)(a1[22] + 2LL * ((unsigned int)(unsigned __int16)v13 & *((_DWORD *)a1 + 39))) = v18;
            }
            else
            {
              v19 = a1[22];
              v20 = *((_DWORD *)a1 + 51) & ((unsigned int)*((unsigned __int8 *)v14 + (unsigned __int16)v13 + 2) ^ (*((_DWORD *)a1 + 48) << *((_DWORD *)a1 + 52)));
              v21 = a1[23];
              v22 = (unsigned __int16)v13 & (unsigned __int64)*((unsigned int *)a1 + 39);
              *((_DWORD *)a1 + 48) = v20;
              *(_WORD *)(v19 + 2 * v22) = *(_WORD *)(v21 + 2 * v20);
              *(_WORD *)(a1[23] + 2LL * *((unsigned int *)a1 + 48)) = v13;
            }
            LOWORD(v13) = v13 + 1;
            v11 = *((_DWORD *)a1 + 59);
            v23 = *v4 - 1;
            *v4 = v23;
          }
          while ( v23 + v11 > 3 && v23 );
        }
      }
    }
    else if ( v12 >= 3 )
    {
      v24 = (unsigned __int8 *)*v2;
      v25 = (unsigned int)(*((_DWORD *)a1 + 57) - v10);
      v26 = *((_DWORD *)a1 + 52);
      v27 = *((unsigned __int8 *)*v2 + v25);
      *((_DWORD *)a1 + 48) = v27;
      *((_DWORD *)a1 + 48) = *((_DWORD *)a1 + 51) & ((v27 << v26) ^ v24[(unsigned int)(v25 + 1)]);
      if ( v10 )
      {
        v28 = (unsigned int)(v25 + 2);
        do
        {
          v29 = a1[23];
          v30 = *((unsigned __int8 *)*v2 + v28);
          v28 = (unsigned int)(v28 + 1);
          v31 = a1[22];
          v32 = *((_DWORD *)a1 + 51) & ((*((_DWORD *)a1 + 48) << *((_DWORD *)a1 + 52)) ^ v30);
          v33 = *((_DWORD *)a1 + 39) & (unsigned int)v25;
          *((_DWORD *)a1 + 48) = v32;
          *(_WORD *)(v31 + 2 * v33) = *(_WORD *)(v29 + 2 * v32);
          *(_WORD *)(a1[23] + 2LL * *((unsigned int *)a1 + 48)) = v25;
          LODWORD(v25) = v25 + 1;
          v11 = *((_DWORD *)a1 + 59);
          v34 = *v4 - 1;
          *v4 = v34;
        }
        while ( v34 + v11 >= 3 && v34 );
      }
    }
  }
  while ( v11 < 0x106 && *(_DWORD *)(*a1 + 8LL) );
  v35 = *((unsigned int *)a1 + 1497);
  v36 = *((_DWORD *)a1 + 42);
  if ( (unsigned int)v35 < v36 )
  {
    v37 = *((_DWORD *)a1 + 59) + *((_DWORD *)a1 + 57);
    if ( (unsigned int)v35 >= v37 )
    {
      if ( (unsigned int)v35 < v37 + 258 )
      {
        v39 = v36 - v35;
        if ( v37 - (unsigned int)v35 + 258 <= v39 )
          v39 = v37 - v35 + 258;
        memset_0((void *)(a1[20] + v35), 0, v39);
        *((_DWORD *)a1 + 1497) += v39;
      }
    }
    else
    {
      v38 = v36 - v37;
      if ( v38 > 0x102 )
        v38 = 258;
      memset_0((void *)(a1[20] + v37), 0, v38);
      *((_DWORD *)a1 + 1497) = v38 + v37;
    }
  }
}
