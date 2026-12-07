/*
 * XREFs of FixupColorScan
 * Callers:
 *     BltDIB_CY
 *     GetFixupScan
 *     ShrinkDIB_CY_SrkCX
 * Callees:
 *     _guard_dispatch_icall
 *     Input4BPPToAA24
 *     InputAABFDATAToAA24
 *     memmove
 */

void *__fastcall FixupColorScan(__m128i *a1, void *a2)
{
  int v2; // eax
  void *v3; // rdi
  unsigned int v4; // edx
  __m128i *v5; // r14
  __int64 v6; // r15
  __m128i v7; // xmm1
  int v8; // ebx
  __m128i v9; // xmm1
  _DWORD *v10; // xmm1_8
  _WORD *v11; // xmm0_8
  _BYTE *(__fastcall *v12)(char *, _BYTE *); // rax
  _BYTE *v13; // rdx
  char *v14; // rcx
  _WORD *v15; // rcx
  int v16; // edi
  int v17; // esi
  int v18; // r10d
  unsigned __int64 v19; // rcx
  _DWORD *v20; // r15
  _BYTE *v21; // r11
  int v22; // r14d
  char *v23; // r12
  char *v24; // r13
  __int64 v25; // r9
  int v26; // ebx
  int v27; // edx
  bool v28; // zf
  void *result; // rax
  int v30; // r8d
  int v31; // edi
  unsigned int v32; // eax
  int v33; // esi
  int v34; // r8d
  int v35; // r8d
  int v36; // edi
  int v37; // esi
  int v38; // ebx
  int v39; // r8d
  unsigned int v40; // ecx
  unsigned int v41; // edx
  unsigned int v42; // edx
  int v43; // [rsp+20h] [rbp-A9h]
  int v44; // [rsp+28h] [rbp-A1h]
  int v45; // [rsp+2Ch] [rbp-9Dh]
  unsigned int v46; // [rsp+30h] [rbp-99h]
  int v47; // [rsp+34h] [rbp-95h]
  int v48; // [rsp+38h] [rbp-91h]
  int v49; // [rsp+3Ch] [rbp-8Dh]
  int v50; // [rsp+40h] [rbp-89h]
  int v51; // [rsp+44h] [rbp-85h]
  int v52; // [rsp+48h] [rbp-81h]
  __int64 v53; // [rsp+50h] [rbp-79h]
  __int64 v54; // [rsp+58h] [rbp-71h]
  unsigned int v55; // [rsp+60h] [rbp-69h]
  int v56; // [rsp+64h] [rbp-65h]
  int v57; // [rsp+68h] [rbp-61h]
  unsigned int v58; // [rsp+6Ch] [rbp-5Dh]
  _BYTE v59[48]; // [rsp+70h] [rbp-59h]
  size_t Size; // [rsp+A0h] [rbp-29h]
  __m128i v61; // [rsp+A8h] [rbp-21h]
  __int64 v62; // [rsp+A8h] [rbp-21h]
  __m128i v63; // [rsp+B8h] [rbp-11h]
  __m128i v64; // [rsp+C8h] [rbp-1h]
  int v67; // [rsp+140h] [rbp+77h]
  int v68; // [rsp+148h] [rbp+7Fh]

  v2 = a1->m128i_i32[0];
  v3 = a2;
  v4 = a1[4].m128i_u32[0];
  v5 = a1;
  v6 = a1[3].m128i_u32[2];
  v58 = v4;
  v7 = a1[32];
  v63 = a1[30];
  *(__m128i *)v59 = v63;
  v61 = v7;
  v64 = a1[31];
  *(__m128i *)&v59[16] = v64;
  Size = a1[33].m128i_u64[0];
  v8 = HIDWORD(Size);
  *(__m128i *)&v59[32] = v7;
  if ( (a1->m128i_i32[0] & 0x20) != 0 )
  {
    v19 = v7.m128i_i64[0];
    v5->m128i_i32[0] = v2 & 0xFFFFFFDF;
    v8 = HIDWORD(Size) + 1;
  }
  else
  {
    v57 = HIDWORD(a1[33].m128i_i64[0]);
    if ( SHIDWORD(Size) <= 1 )
    {
      v19 = _mm_srli_si128(v7, 8).m128i_u64[0];
    }
    else
    {
      v9 = *(__m128i *)&v59[24];
      v63 = *(__m128i *)&v59[8];
      *(_QWORD *)&v59[32] = *(_QWORD *)&v59[40];
      v64 = v9;
      *(_QWORD *)&v59[40] = *(_QWORD *)v59;
      memmove(*(void **)v59, *(const void **)&v59[24], (unsigned int)Size);
      v10 = (_DWORD *)_mm_srli_si128(*(__m128i *)&v59[8], 8).m128i_u64[0];
      v11 = (_WORD *)_mm_srli_si128(v64, 8).m128i_u64[0];
      if ( v5[3].m128i_i32[3] <= 0 )
      {
        memmove(v11, v10, (unsigned int)Size);
      }
      else
      {
        v12 = (_BYTE *(__fastcall *)(char *, _BYTE *))v5[1].m128i_i64[1];
        v13 = (char *)v11 + 3;
        v14 = &v5->m128i_i8[8];
        if ( v12 == InputAABFDATAToAA24 )
        {
          InputAABFDATAToAA24(v14, v13);
        }
        else if ( v12 == Input4BPPToAA24 )
        {
          Input4BPPToAA24(v14, v13);
        }
        else
        {
          v12(v14, v13);
        }
        *v11 = v11[3];
        v15 = &v11[v6];
        *((_BYTE *)v11 + 2) = *((_BYTE *)v11 + 8);
        *(_WORD *)((char *)v15 + v6 + 3) = *(_WORD *)((char *)v15 + v6 - 3);
        *((_BYTE *)v15 + v6 + 5) = *((_BYTE *)v15 + v6 - 1);
      }
      v16 = *v10 & 0xFFFFFF;
      v17 = **(_DWORD **)&v59[24] & 0xFFFFFF;
      v18 = *(_DWORD *)((char *)v10 + 6) & 0xFFFFFF;
      v67 = *(_DWORD *)(*(_QWORD *)&v59[24] + 6LL) & 0xFFFFFF;
      v52 = v6 - 1;
      v19 = *(_QWORD *)&v59[32];
      v46 = *((unsigned __int8 *)v10 + 3) + 4 * (*((unsigned __int8 *)v10 + 5) + 2 * *((unsigned __int8 *)v10 + 4));
      if ( (_DWORD)v6 != 1 )
      {
        v20 = (_DWORD *)(*(_QWORD *)&v59[24] + 9LL);
        v21 = (_BYTE *)(*(_QWORD *)v59 + 5LL);
        v22 = *(_DWORD *)((char *)v10 + 3) & 0xFFFFFF;
        v23 = (char *)v10 - *(_QWORD *)&v59[24];
        v53 = *(_QWORD *)v59 + 5LL;
        v24 = (char *)v11 - *(_QWORD *)&v59[24];
        v62 = *(_QWORD *)&v59[8] - *(_QWORD *)&v59[24];
        v25 = *(_QWORD *)&v59[32] - *(_QWORD *)&v59[24];
        v26 = *(_DWORD *)(*(_QWORD *)&v59[24] + 3LL) & 0xFFFFFF;
        v54 = *(_QWORD *)&v59[32] - *(_QWORD *)&v59[24];
        do
        {
          v43 = v16;
          v27 = v22;
          v48 = v17;
          v44 = v22;
          v16 = v22;
          v49 = v26;
          v22 = v18;
          v17 = v26;
          v26 = v67;
          v67 = *v20 & 0xFFFFFF;
          v18 = *(_DWORD *)((_BYTE *)v20 + (_QWORD)v23) & 0xFFFFFF;
          v55 = v46;
          v56 = *((unsigned __int8 *)v20 + (_QWORD)v23 - 1);
          v45 = v26;
          v46 = *((unsigned __int8 *)v20 + (_QWORD)v23 - 3)
              + 4 * (v56 + 2 * *((unsigned __int8 *)v20 + (_QWORD)v23 - 2));
          if ( v27 != v22 && !(v16 ^ v26 | v22 ^ v17) )
          {
            v51 = *(_DWORD *)((char *)v20 + v62 - 6) & 0xFFFFFF;
            v47 = *(_DWORD *)&v24[(_QWORD)v20 - 6] & 0xFFFFFF;
            v50 = *(_DWORD *)((char *)v20 + v62 - 3) & 0xFFFFFF;
            v68 = *(_DWORD *)&v24[(_QWORD)v20 - 3] & 0xFFFFFF;
            if ( v16 ^ v18 | v22 ^ v43 | v17 ^ v67 | v26 ^ v48
              && v16 ^ v47 | v17 ^ *(_DWORD *)((char *)v20 + v62 - 6) & 0xFFFFFF | v22 ^ v68 | v26 ^ *(_DWORD *)((char *)v20 + v62 - 3) & 0xFFFFFF )
            {
              if ( v55 < v46 )
              {
                v35 = *(_DWORD *)((char *)v20 + v25 - 3);
                v36 = (unsigned __int8)v26;
                *((_BYTE *)v20 + v25 - 3) = ((unsigned __int8)v44
                                           + (unsigned __int8)v24[(_QWORD)v20 - 3]
                                           + 12 * (unsigned __int8)v35
                                           + (unsigned __int8)v43
                                           + (unsigned int)(unsigned __int8)v26
                                           + 8) >> 4;
                v37 = v26 & 0xFF00;
                v38 = v26 & 0xFF0000;
                *((_BYTE *)v20 + v25 - 2) = ((v44 & 0xFF00)
                                           + (v68 & 0xFF00)
                                           + 12 * (v35 & 0xFF00)
                                           + (v43 & 0xFF00u)
                                           + v37
                                           + 2048) >> 12;
                *((_BYTE *)v20 + v54 - 1) = ((v44 & 0xFF0000)
                                           + (v68 & 0xFF0000)
                                           + 12 * (v35 & 0xFF0000)
                                           + (v43 & 0xFF0000)
                                           + v38
                                           + 0x80000) >> 20;
                v39 = *(_DWORD *)(v53 - 2);
                v21 = (_BYTE *)v53;
                *(_BYTE *)(v53 - 2) = ((unsigned __int8)v44
                                     + (unsigned __int8)v67
                                     + 12 * (unsigned __int8)v39
                                     + (unsigned int)(unsigned __int8)v51
                                     + v36
                                     + 8) >> 4;
                *(_BYTE *)(v53 - 1) = ((v44 & 0xFF00)
                                     + (v67 & 0xFF00)
                                     + 12 * (v39 & 0xFF00)
                                     + (v51 & 0xFF00u)
                                     + v37
                                     + 2048) >> 12;
                *(_BYTE *)v53 = ((v44 & 0xFF0000)
                               + (v67 & 0xFF0000)
                               + 12 * (v39 & 0xFF0000)
                               + (v51 & 0xFF0000)
                               + v38
                               + 0x80000) >> 20;
              }
              else
              {
                v30 = *(_DWORD *)((char *)v20 + v25 - 6);
                v31 = (unsigned __int8)v17;
                v32 = ((unsigned __int8)v17
                     + (unsigned __int8)v18
                     + 8
                     + (unsigned __int8)v22
                     + (unsigned __int8)v24[(_QWORD)v20 - 6]
                     + 12 * (unsigned int)(unsigned __int8)v30) >> 4;
                v33 = v17 & 0xFF00;
                *((_BYTE *)v20 + v25 - 6) = v32;
                *((_BYTE *)v20 + v25 - 5) = (v33
                                           + (v18 & 0xFF00)
                                           + 2048
                                           + (v22 & 0xFF00)
                                           + (v47 & 0xFF00)
                                           + 12 * (v30 & 0xFF00u)) >> 12;
                *((_BYTE *)v20 + v54 - 4) = ((v49 & 0xFF0000)
                                           + (v22 & 0xFF0000)
                                           + (v47 & 0xFF0000)
                                           + 12 * (v30 & 0xFF0000)
                                           + v18
                                           + 0x80000) >> 20;
                v34 = *(_DWORD *)(v53 + 1);
                v21 = (_BYTE *)v53;
                *(_BYTE *)(v53 + 1) = ((unsigned __int8)v22
                                     + (unsigned __int8)v48
                                     + 12 * (unsigned __int8)v34
                                     + (unsigned int)(unsigned __int8)v50
                                     + v31
                                     + 8) >> 4;
                *(_BYTE *)(v53 + 2) = ((v22 & 0xFF00)
                                     + (v48 & 0xFF00)
                                     + 12 * (v34 & 0xFF00)
                                     + (v50 & 0xFF00u)
                                     + v33
                                     + 2048) >> 12;
                *(_BYTE *)(v53 + 3) = ((v22 & 0xFF0000)
                                     + (v48 & 0xFF0000)
                                     + 12 * (v34 & 0xFF0000)
                                     + (v50 & 0xFF0000)
                                     + (v49 & 0xFF0000)
                                     + 0x80000) >> 20;
              }
              v25 = *(_QWORD *)&v59[32] - *(_QWORD *)&v59[24];
              v17 = v49;
              v16 = v44;
              v26 = v45;
            }
            else
            {
              v40 = ((unsigned int)*((unsigned __int8 *)v20 + (_QWORD)v23 - 4) + v56 + 1) >> 1;
              v21[3] = v40;
              *v21 = v40;
              *((_BYTE *)v20 + v25 - 1) = v40;
              *((_BYTE *)v20 + v25 - 4) = v40;
              v41 = (*((unsigned __int8 *)v20 + (_QWORD)v23 - 5)
                   + 1
                   + (unsigned int)*((unsigned __int8 *)v20 + (_QWORD)v23 - 2)) >> 1;
              v21[2] = v41;
              *(v21 - 1) = v41;
              *((_BYTE *)v20 + v25 - 2) = v41;
              *((_BYTE *)v20 + v25 - 5) = v41;
              v42 = (*((unsigned __int8 *)v20 + (_QWORD)v23 - 6)
                   + (unsigned int)*((unsigned __int8 *)v20 + (_QWORD)v23 - 3)
                   + 1) >> 1;
              v21[1] = v42;
              *(v21 - 2) = v42;
              *((_BYTE *)v20 + v25 - 3) = v42;
              *((_BYTE *)v20 + v25 - 6) = v42;
            }
          }
          v21 += 3;
          v20 = (_DWORD *)((char *)v20 + 3);
          v28 = v52-- == 1;
          v53 = (__int64)v21;
        }
        while ( !v28 );
        v5 = a1;
        v19 = *(_QWORD *)&v59[32];
      }
      v8 = v57;
      v3 = a2;
      v4 = v58;
      v61 = *(__m128i *)&v59[32];
    }
  }
  if ( v3 )
  {
    memmove(v3, (const void *)(v19 + 3), v4);
  }
  result = v3;
  HIDWORD(Size) = v8 - 1;
  v5[30] = v63;
  v5[31] = v64;
  v5[32] = v61;
  v5[33].m128i_i64[0] = Size;
  return result;
}
