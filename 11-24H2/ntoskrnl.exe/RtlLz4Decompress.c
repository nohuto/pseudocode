/*
 * XREFs of RtlLz4Decompress
 * Callers:
 *     SmStoreDecompressBuffer
 * Callees:
 *     CsanRead16NoCheck
 *     memmove
 */

__int64 __fastcall RtlLz4Decompress(const __m128i *a1, int a2, __m128i *a3, int a4, int *a5)
{
  unsigned int v5; // r12d
  __m128i *v7; // rbx
  unsigned __int8 *v8; // r8
  __m128i *v9; // r10
  const __m128i *v10; // rdi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r11
  int v13; // r13d
  unsigned int v14; // ebp
  char v15; // r15
  signed __int64 v16; // r14
  unsigned __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rcx
  __int8 *v20; // rcx
  unsigned __int64 v21; // rdx
  signed __int64 v22; // rbx
  __m128i v23; // xmm1
  _SLIST_HEADER *v24; // rdi
  __int8 *v25; // rbx
  __m128i v26; // xmm0
  _SLIST_HEADER *v27; // rbp
  unsigned __int64 v28; // rcx
  const __m128i *v29; // rsi
  __int64 v30; // r15
  __int64 v31; // r15
  __int64 v32; // rax
  __int64 v33; // r15
  unsigned __int64 v34; // rdx
  __m128i v35; // xmm0
  __int64 v36; // r9
  __int64 v37; // r10
  __m128i *v38; // rcx
  __m128i *v39; // r8
  __m128i v40; // xmm1
  __m128i v41; // xmm0
  _SLIST_HEADER *v42; // rdi
  __int64 v43; // r15
  USHORT v44; // ax
  unsigned __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __m128i *v48; // rsi
  const __m128i *v49; // rcx
  __int64 v50; // rax
  signed __int64 v51; // rdx
  __m128i v52; // xmm0
  signed __int64 v53; // rcx
  _SLIST_HEADER *v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // r8
  _DWORD *v58; // rsi
  __int8 *v59; // rsi
  __int64 v60; // rax
  __m128i *v61; // rbx
  __m128i *v62; // rdx
  __m128i *v63; // rcx
  const __m128i *v64; // r9
  __int64 v65; // rax
  __m128i v66; // xmm0
  char *v67; // r9
  signed __int64 v68; // rax
  __m128i *v69; // rbx
  const __m128i *v70; // rsi
  __int64 v71; // rax
  char *v72; // rcx
  __m128i v73; // xmm0
  char *v74; // rsi
  __m128i *v76; // [rsp+20h] [rbp-58h]
  unsigned __int8 *v77; // [rsp+28h] [rbp-50h]
  unsigned __int8 *v78; // [rsp+30h] [rbp-48h]
  unsigned __int64 v79; // [rsp+38h] [rbp-40h]
  int v80; // [rsp+80h] [rbp+8h]

  v80 = (int)a1;
  v5 = 0;
  if ( !a1 || a4 < 0 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = a3;
  v8 = &a1->m128i_u8[a2];
  v9 = (__m128i *)((char *)a3 + a4);
  v77 = v8;
  v76 = v9;
  v10 = a1;
  v11 = (unsigned __int64)(v8 - 16);
  v78 = v8 - 16;
  v12 = (unsigned __int64)&v9[-2];
  v79 = (unsigned __int64)&v9[-2];
  if ( !a4 )
  {
    if ( a2 != 1 || a1->m128i_i8[0] )
    {
      v13 = -1;
      goto LABEL_115;
    }
    v13 = 0;
LABEL_116:
    *a5 = v13;
    return v5;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned __int64)a4 < 0x40 )
  {
    goto LABEL_51;
  }
  while ( 1 )
  {
    v14 = v10->m128i_u8[0];
    v10 = (const __m128i *)((char *)v10 + 1);
    v15 = v14;
    v16 = (unsigned __int64)v14 >> 4;
    if ( v16 != 15 )
    {
      if ( v10 > (const __m128i *)(v8 - 17) )
      {
        goto LABEL_66;
      }
      v26 = *v10;
      v24 = (_SLIST_HEADER *)&v10->m128i_i8[v16];
      *v7 = v26;
      v25 = &v7->m128i_i8[v16];
      goto LABEL_26;
    }
    v17 = (unsigned __int64)(v8 - 15);
    if ( v10 >= (const __m128i *)(v8 - 15) )
    {
      goto LABEL_114;
    }
    v18 = v10->m128i_u8[0];
    v10 = (const __m128i *)((char *)v10 + 1);
    if ( (unsigned __int64)v10 > v17 )
    {
      goto LABEL_114;
    }
    if ( (_BYTE)v18 == 0xFF )
    {
      break;
    }
LABEL_16:
    if ( v18 == -1 )
    {
      goto LABEL_114;
    }
    v16 = v18 + 15;
    v20 = &v7->m128i_i8[v16];
    if ( &v7->m128i_i8[v16] < (__int8 *)v7 )
    {
      goto LABEL_114;
    }
    v21 = (unsigned __int64)v10->m128i_u64 + v16;
    if ( &v10->m128i_i8[v16] < (__int8 *)v10 )
    {
      goto LABEL_114;
    }
    if ( (unsigned __int64)v20 > v12 || v21 > (unsigned __int64)(v8 - 32) )
    {
      goto LABEL_66;
    }
    v22 = (char *)v7 - (char *)v10;
    do
    {
      *(const __m128i *)((char *)v10 + v22) = *v10;
      v23 = v10[1];
      v10 += 2;
      *(__m128i *)((char *)&v10[-1] + v22) = v23;
    }
    while ( &v10->m128i_i8[v22] < v20 );
    v24 = (_SLIST_HEADER *)v21;
    v25 = v20;
LABEL_26:
    v27 = v24;
    v28 = CsanRead16NoCheck(v24);
    v29 = (const __m128i *)&v25[-v28];
    v10 = (const __m128i *)((char *)&v24->HeaderX64 + 2);
    v30 = v15 & 0xF;
    if ( v30 == 15 )
    {
      v31 = v10->m128i_u8[0];
      v10 = (const __m128i *)((char *)&v27->HeaderX64 + 3);
      if ( (char *)&v27->HeaderX64 + 3 > (char *)(v77 - 4) )
      {
        goto LABEL_114;
      }
      if ( v31 == 255 )
      {
        do
        {
          v32 = v10->m128i_u8[0];
          v10 = (const __m128i *)((char *)v10 + 1);
          v31 += v32;
          if ( v10 > (const __m128i *)(v77 - 4) )
          {
            goto LABEL_114;
          }
        }
        while ( v32 == 255 );
      }
      if ( v31 == -1 )
      {
        goto LABEL_114;
      }
      v33 = v31 + 19;
      if ( &v25[v33] < v25 )
      {
        goto LABEL_114;
      }
      v9 = v76;
      if ( &v25[v33] >= v76[-4].m128i_i8 )
      {
        goto LABEL_84;
      }
      if ( v29 < a3 )
      {
        goto LABEL_114;
      }
    }
    else
    {
      v9 = v76;
      v33 = v30 + 4;
      v34 = (unsigned __int64)&v25[v33];
      if ( &v25[v33] >= v76[-4].m128i_i8 )
      {
LABEL_84:
        while ( v29 >= a3 )
        {
          v57 = (unsigned __int64)&v25[v33];
          if ( v28 >= 8 )
          {
            v60 = v29->m128i_i64[0];
            v59 = &v29->m128i_i8[8];
            *(_QWORD *)v25 = v60;
          }
          else
          {
            *(_DWORD *)v25 = 0;
            *v25 = v29->m128i_i8[0];
            v25[1] = v29->m128i_i8[1];
            v25[2] = v29->m128i_i8[2];
            v25[3] = v29->m128i_i8[3];
            v58 = (__int32 *)((char *)v29->m128i_i32 + (unsigned int)dword_140036420[v28]);
            *((_DWORD *)v25 + 1) = *v58;
            v59 = (char *)v58 - dword_140036400[v28];
          }
          v61 = (__m128i *)(v25 + 8);
          if ( v57 <= (unsigned __int64)v9[-1].m128i_u64 + 4 )
          {
            v61->m128i_i64[0] = *(_QWORD *)v59;
            if ( (unsigned __int64)v33 > 0x10 )
            {
              v69 = (__m128i *)&v61->m128i_u64[1];
              v70 = (const __m128i *)(v59 + 8);
              if ( (unsigned __int64)((char *)v69 - (char *)v70 + 31) > 0x3E )
              {
                v71 = v57 - (_QWORD)v69;
                if ( (__int64)(v57 - (_QWORD)v69) >= 32 )
                {
                  v72 = (char *)((char *)v70 - (char *)v69);
                  do
                  {
                    v71 -= 32LL;
                    v73 = _mm_loadu_si128(v70);
                    v70 += 2;
                    v69[1] = _mm_loadu_si128((const __m128i *)((char *)v69 + (_QWORD)v72 + 16));
                    *v69 = v73;
                    v69 += 2;
                  }
                  while ( v71 >= 32 );
                }
              }
              if ( (unsigned __int64)v69 < v57 )
              {
                v74 = (char *)((char *)v70 - (char *)v69);
                do
                {
                  v69->m128i_i64[0] = *(__int64 *)((char *)v69->m128i_i64 + (_QWORD)v74);
                  v69 = (__m128i *)((char *)v69 + 8);
                }
                while ( (unsigned __int64)v69 < v57 );
              }
            }
          }
          else
          {
            v62 = (__m128i *)((char *)v9 - 7);
            if ( v57 > (unsigned __int64)&v9[-1].m128i_u64[1] + 3 )
            {
              goto LABEL_114;
            }
            if ( v61 < v62 )
            {
              v63 = v61;
              v64 = (const __m128i *)v59;
              if ( (unsigned __int64)((char *)v61 - v59 + 31) > 0x3E )
              {
                v65 = (char *)v62 - (char *)v61;
                if ( (char *)v62 - (char *)v61 >= 32 )
                {
                  do
                  {
                    v65 -= 32LL;
                    v66 = _mm_loadu_si128(v64);
                    v64 += 2;
                    v63[1] = _mm_loadu_si128((__m128i *)((char *)v63 + v59 - (__int8 *)v61 + 16));
                    *v63 = v66;
                    v63 += 2;
                  }
                  while ( v65 >= 32 );
                  v9 = v76;
                }
              }
              if ( v63 < v62 )
              {
                v67 = (char *)((char *)v64 - (char *)v63);
                do
                {
                  v63->m128i_i64[0] = *(_QWORD *)&v67[(_QWORD)v63];
                  v63 = (__m128i *)((char *)v63 + 8);
                }
                while ( v63 < v62 );
              }
              v68 = (char *)v62 - (char *)v61;
              v61 = v62;
              v59 += v68;
            }
            while ( (unsigned __int64)v61 < v57 )
            {
              v61->m128i_i8[0] = *v59;
              v61 = (__m128i *)((char *)v61 + 1);
              ++v59;
            }
          }
          v7 = (__m128i *)v57;
          v12 = (unsigned __int64)&v9[-2];
          while ( 1 )
          {
            v8 = v77;
            v11 = (unsigned __int64)v78;
LABEL_51:
            v14 = v10->m128i_u8[0];
            v10 = (const __m128i *)((char *)v10 + 1);
            v16 = (unsigned __int64)v14 >> 4;
            if ( v16 == 15 )
            {
              break;
            }
            if ( (unsigned __int64)v10 >= v11 || (unsigned __int64)v7 > v12 )
            {
              goto LABEL_66;
            }
            v41 = *v10;
            v42 = (_SLIST_HEADER *)&v10->m128i_i8[v16];
            v43 = v14 & 0xF;
            *v7 = v41;
            v25 = &v7->m128i_i8[v16];
            v44 = CsanRead16NoCheck(v42);
            v28 = v44;
            v29 = (const __m128i *)&v25[-v44];
            v10 = (const __m128i *)((char *)&v42->HeaderX64 + 2);
            if ( v43 == 15 )
            {
              goto LABEL_77;
            }
            if ( v44 < 8uLL || v29 < a3 )
            {
              goto LABEL_76;
            }
            v9 = v76;
            v12 = v79;
            *(_QWORD *)v25 = v29->m128i_i64[0];
            *((_QWORD *)v25 + 1) = v29->m128i_i64[1];
            *((_WORD *)v25 + 8) = v29[1].m128i_i16[0];
            v7 = (__m128i *)&v25[v43 + 4];
          }
          v45 = (unsigned __int64)(v8 - 15);
          if ( v10 >= (const __m128i *)(v8 - 15) )
          {
            break;
          }
          v46 = v10->m128i_u8[0];
          v10 = (const __m128i *)((char *)v10 + 1);
          if ( (unsigned __int64)v10 > v45 )
          {
            break;
          }
          if ( (_BYTE)v46 == 0xFF )
          {
            do
            {
              v47 = v10->m128i_u8[0];
              v10 = (const __m128i *)((char *)v10 + 1);
              v46 += v47;
              if ( (unsigned __int64)v10 > v45 )
              {
                goto LABEL_114;
              }
            }
            while ( v47 == 255 );
          }
          if ( v46 == -1 )
          {
            goto LABEL_114;
          }
          v16 = v46 + 15;
          if ( (__m128i *)((char *)&v7->m128i_u64[1] + v46 + 7) < v7 || &v10->m128i_i8[v16] < (__int8 *)v10 )
          {
            goto LABEL_114;
          }
LABEL_66:
          v48 = (__m128i *)((char *)v7 + v16);
          if ( &v7->m128i_i8[v16] > (char *)v9[-1].m128i_i64 + 4 || &v10->m128i_i8[v16] > (__int8 *)(v8 - 8) )
          {
            if ( &v10->m128i_i8[v16] == (__int8 *)v8 && v48 <= v9 )
            {
              memmove(v7, v10, v16);
              v13 = (_DWORD)v7 + v16 - (_DWORD)a3;
              goto LABEL_115;
            }
            goto LABEL_114;
          }
          v49 = v10;
          if ( (unsigned __int64)((char *)v7 - (char *)v10 + 31) > 0x3E && v16 >= 32 )
          {
            v50 = v16;
            v51 = (char *)v10 - (char *)v7;
            do
            {
              v50 -= 32LL;
              v52 = _mm_loadu_si128(v49);
              v49 += 2;
              v7[1] = _mm_loadu_si128((__m128i *)((char *)v7 + v51 + 16));
              *v7 = v52;
              v7 += 2;
            }
            while ( v50 >= 32 );
          }
          if ( v7 < v48 )
          {
            v53 = (char *)v49 - (char *)v7;
            do
            {
              v7->m128i_i64[0] = *(__int64 *)((char *)v7->m128i_i64 + v53);
              v7 = (__m128i *)((char *)v7 + 8);
            }
            while ( v7 < v48 );
          }
          v54 = (_SLIST_HEADER *)&v10->m128i_i8[v16];
          v25 = (__int8 *)v48;
          v28 = CsanRead16NoCheck(v54);
          v10 = (const __m128i *)((char *)&v54->HeaderX64 + 2);
          v29 = (__m128i *)((char *)v48 - v28);
          v43 = v14 & 0xF;
LABEL_76:
          if ( v43 == 15 )
          {
LABEL_77:
            v55 = v10->m128i_u8[0];
            v10 = (const __m128i *)((char *)v10 + 1);
            if ( v10 > (const __m128i *)(v77 - 4) )
            {
              goto LABEL_114;
            }
            if ( v55 == 255 )
            {
              do
              {
                v56 = v10->m128i_u8[0];
                v10 = (const __m128i *)((char *)v10 + 1);
                v55 += v56;
                if ( v10 > (const __m128i *)(v77 - 4) )
                {
                  goto LABEL_114;
                }
              }
              while ( v56 == 255 );
            }
            if ( v55 == -1 )
            {
              goto LABEL_114;
            }
            v43 += v55;
            if ( &v25[v43] < v25 )
            {
              goto LABEL_114;
            }
          }
          v9 = v76;
          v33 = v43 + 4;
        }
        goto LABEL_114;
      }
      if ( v29 < a3 )
      {
        goto LABEL_114;
      }
      if ( v28 >= 8 )
      {
        *(_QWORD *)v25 = v29->m128i_i64[0];
        *((_QWORD *)v25 + 1) = v29->m128i_i64[1];
        *((_WORD *)v25 + 8) = v29[1].m128i_i16[0];
        goto LABEL_45;
      }
    }
    v34 = (unsigned __int64)&v25[v33];
    if ( v28 >= 0x10 )
    {
      do
      {
        *(const __m128i *)((char *)v29 + v28) = *v29;
        v40 = v29[1];
        v29 += 2;
        *(__m128i *)((char *)&v29[-1] + v28) = v40;
      }
      while ( (unsigned __int64)v29->m128i_u64 + v28 < v34 );
    }
    else
    {
      v35 = _mm_shuffle_epi8(_mm_loadu_si128(v29), (__m128i)xmmword_140036440[v28]);
      *(__m128i *)v25 = v35;
      if ( v33 > 16 )
      {
        v36 = *((unsigned __int8 *)&qword_140036460[28] + v28);
        v37 = 8 * v36;
        v38 = (__m128i *)&v25[v36];
        if ( (unsigned __int64)&v25[8 * v36 + v36] <= v34 )
        {
          v39 = (__m128i *)((char *)v38 + 2 * v36);
          do
          {
            *v38 = v35;
            v38 = (__m128i *)((char *)v38 + v37);
            *(__m128i *)((char *)v39 - (unsigned int)v36) = v35;
            *v39 = v35;
            *(__m128i *)((char *)v39 + v36) = v35;
            *(__m128i *)((char *)v39 + 2 * v36) = v35;
            *(__m128i *)((char *)v39 + 3 * v36) = v35;
            *(__m128i *)((char *)v39 + 4 * v36) = v35;
            *(__m128i *)((char *)v39 + 5 * v36) = v35;
            v39 = (__m128i *)((char *)v39 + v37);
          }
          while ( (unsigned __int64)v39 + 6 * v36 <= v34 );
        }
        while ( (unsigned __int64)v38 < v34 )
        {
          *v38 = v35;
          v38 = (__m128i *)((char *)v38 + v36);
        }
        v9 = v76;
      }
    }
LABEL_45:
    v8 = v77;
    v12 = (unsigned __int64)&v9[-2];
    v7 = (__m128i *)v34;
  }
  while ( 1 )
  {
    v19 = v10->m128i_u8[0];
    v10 = (const __m128i *)((char *)v10 + 1);
    v18 += v19;
    if ( (unsigned __int64)v10 > v17 )
    {
      break;
    }
    if ( v19 != 255 )
    {
      goto LABEL_16;
    }
  }
LABEL_114:
  v13 = v80 - (_DWORD)v10 - 1;
LABEL_115:
  if ( v13 >= 0 )
  {
    goto LABEL_116;
  }
  return (unsigned int)-1073741811;
}
