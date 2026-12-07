/*
 * XREFs of FixupGrayScan
 * Callers:
 *     BltDIB_CY
 *     GetFixupScan
 *     ShrinkDIB_CY_SrkCX
 * Callees:
 *     _guard_dispatch_icall
 *     Input1BPPToAA24
 *     memmove
 */

void *__fastcall FixupGrayScan(__int64 a1, void *a2)
{
  __int64 v2; // r12
  __int64 v3; // rbx
  unsigned int v4; // ecx
  void *v5; // rdi
  __m128i v6; // xmm1
  int v7; // esi
  __m128i v8; // xmm1
  unsigned __int8 *v9; // xmm1_8
  _BYTE *v10; // xmm0_8
  _BYTE *(__fastcall *v11)(char *, _BYTE *); // rax
  char *v12; // rcx
  _BYTE *v13; // rdi
  _BYTE *v14; // rdx
  unsigned int v15; // r9d
  int v16; // r11d
  int v17; // edx
  unsigned __int64 v18; // r10
  int v19; // r12d
  unsigned __int8 *v20; // r8
  unsigned int v21; // ebx
  _BYTE *v22; // rdi
  unsigned __int8 *v23; // r15
  int v24; // r10d
  unsigned __int8 *v25; // r13
  int v26; // r14d
  unsigned int v27; // ecx
  unsigned int v28; // eax
  void *result; // rax
  unsigned int v30; // edx
  int v31; // [rsp+20h] [rbp-89h]
  int v32; // [rsp+24h] [rbp-85h]
  int v33; // [rsp+28h] [rbp-81h]
  int v34; // [rsp+2Ch] [rbp-7Dh]
  unsigned int v35; // [rsp+30h] [rbp-79h]
  int v36; // [rsp+34h] [rbp-75h]
  int v37; // [rsp+38h] [rbp-71h]
  int v38; // [rsp+3Ch] [rbp-6Dh]
  unsigned int v39; // [rsp+40h] [rbp-69h]
  _BYTE v40[48]; // [rsp+48h] [rbp-61h]
  size_t Size; // [rsp+78h] [rbp-31h]
  __m128i v42; // [rsp+80h] [rbp-29h]
  __int64 v43; // [rsp+80h] [rbp-29h]
  __int128 v44; // [rsp+90h] [rbp-19h]
  __m128i v45; // [rsp+A0h] [rbp-9h]
  __int64 v46; // [rsp+B0h] [rbp+7h]
  unsigned int v49; // [rsp+120h] [rbp+77h]
  int v50; // [rsp+128h] [rbp+7Fh]

  v2 = *(unsigned int *)(a1 + 56);
  v3 = a1;
  v4 = *(_DWORD *)(a1 + 56);
  v5 = a2;
  v39 = v4;
  v6 = *(__m128i *)(v3 + 512);
  v44 = *(_OWORD *)(v3 + 480);
  *(_OWORD *)v40 = v44;
  v42 = v6;
  v45 = *(__m128i *)(v3 + 496);
  *(__m128i *)&v40[16] = v45;
  Size = *(_QWORD *)(v3 + 528);
  v7 = HIDWORD(Size);
  *(__m128i *)&v40[32] = v6;
  if ( (*(_DWORD *)v3 & 0x20) != 0 )
  {
    v18 = v6.m128i_i64[0];
    *(_DWORD *)v3 &= ~0x20u;
    v7 = HIDWORD(Size) + 1;
  }
  else
  {
    v38 = HIDWORD(*(_QWORD *)(v3 + 528));
    if ( SHIDWORD(Size) <= 1 )
    {
      v18 = _mm_srli_si128(v6, 8).m128i_u64[0];
    }
    else
    {
      v8 = *(__m128i *)&v40[24];
      v44 = *(_OWORD *)&v40[8];
      *(_QWORD *)&v40[32] = *(_QWORD *)&v40[40];
      v45 = v8;
      *(_QWORD *)&v40[40] = *(_QWORD *)v40;
      memmove(*(void **)v40, *(const void **)&v40[24], (unsigned int)Size);
      v9 = (unsigned __int8 *)_mm_srli_si128(*(__m128i *)&v40[8], 8).m128i_u64[0];
      v10 = (_BYTE *)_mm_srli_si128(v45, 8).m128i_u64[0];
      if ( *(int *)(v3 + 60) <= 0 )
      {
        v13 = v10;
        memmove(v10, v9, (unsigned int)Size);
      }
      else
      {
        v11 = *(_BYTE *(__fastcall **)(char *, _BYTE *))(v3 + 24);
        v12 = (char *)(v3 + 8);
        v13 = v10;
        v14 = v10 + 1;
        if ( v11 == Input1BPPToAA24 )
        {
          Input1BPPToAA24(v12, v14);
        }
        else
        {
          v11(v12, v14);
        }
        *v10 = v10[2];
        v10[v2 + 1] = v10[v2 - 1];
      }
      v15 = v9[1];
      v16 = *v9;
      v17 = *(unsigned __int8 *)(*(_QWORD *)&v40[24] + 1LL);
      v18 = *(_QWORD *)&v40[32];
      v49 = v15;
      v19 = v2 - 1;
      if ( v19 )
      {
        v20 = (unsigned __int8 *)(*(_QWORD *)&v40[24] + 3LL);
        v21 = v9[2];
        v43 = *(_QWORD *)&v40[8] - *(_QWORD *)&v40[24];
        v22 = &v13[-*(_QWORD *)&v40[24]];
        v23 = &v9[-*(_QWORD *)&v40[24]];
        v24 = *(unsigned __int8 *)(*(_QWORD *)&v40[24] + 2LL);
        v25 = (unsigned __int8 *)(*(_QWORD *)v40 + 1LL);
        v26 = (unsigned __int8)**(_BYTE **)&v40[24];
        v46 = *(_QWORD *)&v40[32] - *(_QWORD *)&v40[24];
        do
        {
          v27 = v21;
          v28 = v15;
          v31 = v16;
          v33 = v26;
          v16 = v15;
          v35 = v49;
          v15 = v21;
          v21 = v20[(_QWORD)v23];
          v26 = v17;
          v17 = v24;
          v24 = *v20;
          v37 = v17;
          v49 = v15;
          if ( v28 != v27 && !(v16 ^ v17 | v15 ^ v26) )
          {
            if ( v16 ^ v21 | v15 ^ v31 | v26 ^ v24 | v17 ^ v33
              && (v32 = v20[v43 - 2],
                  v34 = v20[v43 - 1],
                  v50 = v20[(_QWORD)v22 - 2],
                  v36 = v20[(_QWORD)v22 - 1],
                  v16 ^ v50 | v26 ^ v32 | v15 ^ v36 | v17 ^ v34) )
            {
              if ( v35 < v15 )
              {
                v20[v46 - 1] = (v16 + v17 + v31 + v36 + 12 * (unsigned int)v20[v46 - 1] + 8) >> 4;
                *v25 = (v16 + v17 + v32 + v24 + 4 * (3 * (unsigned int)*v25 + 2)) >> 4;
              }
              else
              {
                v20[v46 - 2] = (v15 + v26 + v21 + v50 + 12 * v20[v46 - 2] + 8) >> 4;
                v25[1] = (v15 + v26 + v34 + v33 + 12 * v25[1] + 8) >> 4;
              }
            }
            else
            {
              v30 = (v20[(_QWORD)v23 - 2] + (unsigned int)v20[(_QWORD)v23 - 1] + 1) >> 1;
              v25[1] = v30;
              *v25 = v30;
              v20[v46 - 1] = v30;
              v20[v46 - 2] = v30;
              v17 = v37;
            }
          }
          ++v20;
          ++v25;
          --v19;
        }
        while ( v19 );
        v3 = a1;
        v7 = v38;
        v18 = *(_QWORD *)&v40[32];
      }
      v5 = a2;
      v4 = v39;
      v42 = *(__m128i *)&v40[32];
    }
  }
  if ( v5 )
  {
    memmove(v5, (const void *)(v18 + 1), v4);
  }
  result = v5;
  HIDWORD(Size) = v7 - 1;
  *(_OWORD *)(v3 + 480) = v44;
  *(__m128i *)(v3 + 496) = v45;
  *(__m128i *)(v3 + 512) = v42;
  *(_QWORD *)(v3 + 528) = Size;
  return result;
}
