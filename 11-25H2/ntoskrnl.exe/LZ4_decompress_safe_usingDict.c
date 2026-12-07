/*
 * XREFs of LZ4_decompress_safe_usingDict
 * Callers:
 *     RtlLz4DecompressDict
 * Callees:
 *     CsanRead16NoCheck
 *     memmove
 */

__int64 __fastcall LZ4_decompress_safe_usingDict(const __m128i *a1, __m128i *a2, int a3, int a4)
{
  unsigned int v4; // ebp
  int v5; // r13d
  __m128i *v6; // rbx
  unsigned __int8 *v7; // r10
  const __m128i *v8; // rdi
  __m128i *v9; // r11
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned int v13; // r12d
  signed __int64 v14; // r14
  unsigned __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rcx
  __int8 *v18; // rcx
  unsigned __int64 v19; // rdx
  signed __int64 v20; // rbx
  __m128i v21; // xmm1
  _SLIST_HEADER *v22; // rdi
  __int8 *v23; // rbx
  __m128i v24; // xmm0
  _SLIST_HEADER *v25; // r14
  unsigned __int64 v26; // rcx
  const __m128i *v27; // rsi
  __int64 v28; // r15
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // r15
  unsigned __int64 v32; // rdx
  __m128i v33; // xmm0
  __int64 v34; // r9
  __int64 v35; // r10
  __m128i *v36; // rcx
  __m128i *v37; // r8
  __m128i v38; // xmm1
  __m128i v39; // xmm0
  _SLIST_HEADER *v40; // rdi
  __int64 v41; // r15
  USHORT v42; // ax
  __int16 v43; // ax
  unsigned __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __m128i *v47; // rsi
  const __m128i *v48; // rcx
  __int64 v49; // rax
  signed __int64 v50; // rdx
  __m128i v51; // xmm0
  signed __int64 v52; // rcx
  _SLIST_HEADER *v53; // rdi
  __int64 v54; // rax
  __int64 v55; // rdx
  unsigned __int64 v56; // r8
  _DWORD *v57; // rsi
  __int8 *v58; // rsi
  __int64 v59; // rax
  char *v60; // rbx
  unsigned __int64 v61; // rdx
  __m128i *v62; // rcx
  const __m128i *v63; // r9
  __int64 i; // rax
  __m128i v65; // xmm0
  char *v66; // r9
  unsigned __int64 v67; // rax
  __m128i *v68; // rbx
  const __m128i *v69; // rsi
  __int64 v70; // rax
  char *v71; // rcx
  __m128i v72; // xmm0
  char *v73; // rsi
  __m128i *v74; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v75; // [rsp+28h] [rbp-40h]
  unsigned __int64 v76; // [rsp+30h] [rbp-38h]
  unsigned __int8 *v78; // [rsp+90h] [rbp+28h]

  v4 = 0;
  v5 = (int)a1;
  if ( !a1 || a4 < 0 )
  {
    return (unsigned int)-1;
  }
  v6 = a2;
  v7 = &a1->m128i_u8[a3];
  v78 = v7;
  v8 = a1;
  v9 = (__m128i *)((char *)a2 + a4);
  v74 = v9;
  v10 = (unsigned __int64)(v7 - 16);
  v75 = v7 - 16;
  v11 = (unsigned __int64)&v9[-2];
  v76 = (unsigned __int64)&v9[-2];
  if ( !a4 )
  {
    if ( a3 == 1 && !a1->m128i_i8[0] )
    {
      return v4;
    }
    return (unsigned int)-1;
  }
  if ( !a3 )
  {
    return (unsigned int)-1;
  }
  if ( (unsigned __int64)a4 < 0x40 )
  {
    goto LABEL_51;
  }
  while ( 1 )
  {
    v13 = v8->m128i_u8[0];
    v8 = (const __m128i *)((char *)v8 + 1);
    v14 = (unsigned __int64)v13 >> 4;
    if ( v14 != 15 )
    {
      if ( v8 > (const __m128i *)(v7 - 17) )
      {
        goto LABEL_66;
      }
      v24 = *v8;
      v22 = (_SLIST_HEADER *)&v8->m128i_i8[v14];
      *v6 = v24;
      v23 = &v6->m128i_i8[v14];
      goto LABEL_26;
    }
    v15 = (unsigned __int64)(v7 - 15);
    if ( v8 >= (const __m128i *)(v7 - 15) )
    {
      return (unsigned int)(v5 - (_DWORD)v8 - 1);
    }
    v16 = v8->m128i_u8[0];
    v8 = (const __m128i *)((char *)v8 + 1);
    if ( (unsigned __int64)v8 > v15 )
    {
      return (unsigned int)(v5 - (_DWORD)v8 - 1);
    }
    if ( (_BYTE)v16 == 0xFF )
    {
      break;
    }
LABEL_16:
    if ( v16 == -1 )
    {
      return (unsigned int)(v5 - (_DWORD)v8 - 1);
    }
    v14 = v16 + 15;
    v18 = &v6->m128i_i8[v14];
    if ( &v6->m128i_i8[v14] < (__int8 *)v6 )
    {
      return (unsigned int)(v5 - (_DWORD)v8 - 1);
    }
    v19 = (unsigned __int64)v8->m128i_u64 + v14;
    if ( &v8->m128i_i8[v14] < (__int8 *)v8 )
    {
      return (unsigned int)(v5 - (_DWORD)v8 - 1);
    }
    if ( (unsigned __int64)v18 > v11 || v19 > (unsigned __int64)(v7 - 32) )
    {
      goto LABEL_66;
    }
    v20 = (char *)v6 - (char *)v8;
    do
    {
      *(const __m128i *)((char *)v8 + v20) = *v8;
      v21 = v8[1];
      v8 += 2;
      *(__m128i *)((char *)&v8[-1] + v20) = v21;
    }
    while ( &v8->m128i_i8[v20] < v18 );
    v22 = (_SLIST_HEADER *)v19;
    v23 = v18;
LABEL_26:
    v25 = v22;
    v26 = CsanRead16NoCheck(v22);
    v27 = (const __m128i *)&v23[-v26];
    v8 = (const __m128i *)((char *)&v22->HeaderX64 + 2);
    v28 = v13 & 0xF;
    if ( v28 == 15 )
    {
      v29 = v8->m128i_u8[0];
      v8 = (const __m128i *)((char *)&v25->HeaderX64 + 3);
      if ( (char *)&v25->HeaderX64 + 3 > (char *)(v78 - 4) )
      {
        return (unsigned int)(v5 - (_DWORD)v8 - 1);
      }
      if ( v29 == 255 )
      {
        do
        {
          v30 = v8->m128i_u8[0];
          v8 = (const __m128i *)((char *)v8 + 1);
          v29 += v30;
          if ( v8 > (const __m128i *)(v78 - 4) )
          {
            return (unsigned int)(v5 - (_DWORD)v8 - 1);
          }
        }
        while ( v30 == 255 );
      }
      if ( v29 == -1 )
      {
        return (unsigned int)(v5 - (_DWORD)v8 - 1);
      }
      v31 = v29 + 19;
      if ( &v23[v31] < v23 )
      {
        return (unsigned int)(v5 - (_DWORD)v8 - 1);
      }
      v9 = v74;
      if ( &v23[v31] >= v74[-4].m128i_i8 )
      {
        goto LABEL_84;
      }
      if ( v27 < a2 )
      {
        return (unsigned int)(v5 - (_DWORD)v8 - 1);
      }
    }
    else
    {
      v9 = v74;
      v31 = v28 + 4;
      v32 = (unsigned __int64)&v23[v31];
      if ( &v23[v31] >= v74[-4].m128i_i8 )
      {
LABEL_84:
        while ( v27 >= a2 )
        {
          v56 = (unsigned __int64)&v23[v31];
          if ( v26 >= 8 )
          {
            v59 = v27->m128i_i64[0];
            v58 = &v27->m128i_i8[8];
            *(_QWORD *)v23 = v59;
          }
          else
          {
            *(_DWORD *)v23 = 0;
            *v23 = v27->m128i_i8[0];
            v23[1] = v27->m128i_i8[1];
            v23[2] = v27->m128i_i8[2];
            v23[3] = v27->m128i_i8[3];
            v57 = (__int32 *)((char *)v27->m128i_i32 + (unsigned int)dword_140036680[v26]);
            *((_DWORD *)v23 + 1) = *v57;
            v58 = (char *)v57 - dword_140036660[v26];
          }
          v60 = v23 + 8;
          if ( v56 <= (unsigned __int64)v9[-1].m128i_u64 + 4 )
          {
            *(_QWORD *)v60 = *(_QWORD *)v58;
            if ( (unsigned __int64)v31 > 0x10 )
            {
              v68 = (__m128i *)(v60 + 8);
              v69 = (const __m128i *)(v58 + 8);
              if ( (unsigned __int64)((char *)v68 - (char *)v69 + 31) > 0x3E )
              {
                v70 = v56 - (_QWORD)v68;
                if ( (__int64)(v56 - (_QWORD)v68) >= 32 )
                {
                  v71 = (char *)((char *)v69 - (char *)v68);
                  do
                  {
                    v70 -= 32LL;
                    v72 = _mm_loadu_si128(v69);
                    v69 += 2;
                    v68[1] = _mm_loadu_si128((const __m128i *)&v71[(_QWORD)v68 + 16]);
                    *v68 = v72;
                    v68 += 2;
                  }
                  while ( v70 >= 32 );
                }
              }
              if ( (unsigned __int64)v68 < v56 )
              {
                v73 = (char *)((char *)v69 - (char *)v68);
                do
                {
                  v68->m128i_i64[0] = *(__int64 *)((char *)v68->m128i_i64 + (_QWORD)v73);
                  v68 = (__m128i *)((char *)v68 + 8);
                }
                while ( (unsigned __int64)v68 < v56 );
              }
            }
          }
          else
          {
            v61 = (unsigned __int64)&v9[-1].m128i_u64[1] + 1;
            if ( v56 > (unsigned __int64)&v9[-1].m128i_u64[1] + 3 )
            {
              return (unsigned int)(v5 - (_DWORD)v8 - 1);
            }
            if ( (unsigned __int64)v60 < v61 )
            {
              v62 = (__m128i *)v60;
              v63 = (const __m128i *)v58;
              if ( (unsigned __int64)(v60 - v58 + 31) > 0x3E )
              {
                for ( i = v61 - (_QWORD)v60; i >= 32; v62 += 2 )
                {
                  i -= 32LL;
                  v65 = _mm_loadu_si128(v63);
                  v63 += 2;
                  v62[1] = _mm_loadu_si128((__m128i *)((char *)v62 + v58 - v60 + 16));
                  *v62 = v65;
                }
              }
              if ( (unsigned __int64)v62 < v61 )
              {
                v66 = (char *)((char *)v63 - (char *)v62);
                do
                {
                  v62->m128i_i64[0] = *(__int64 *)((char *)v62->m128i_i64 + (_QWORD)v66);
                  v62 = (__m128i *)((char *)v62 + 8);
                }
                while ( (unsigned __int64)v62 < v61 );
              }
              v67 = v61 - (_QWORD)v60;
              v60 = &v9[-1].m128i_i8[9];
              v58 += v67;
            }
            while ( (unsigned __int64)v60 < v56 )
            {
              *v60++ = *v58++;
            }
          }
          v6 = (__m128i *)v56;
          v11 = (unsigned __int64)&v9[-2];
          while ( 1 )
          {
            v7 = v78;
            v10 = (unsigned __int64)v75;
LABEL_51:
            v13 = v8->m128i_u8[0];
            v8 = (const __m128i *)((char *)v8 + 1);
            v14 = (unsigned __int64)v13 >> 4;
            if ( v14 == 15 )
            {
              break;
            }
            if ( (unsigned __int64)v8 >= v10 || (unsigned __int64)v6 > v11 )
            {
              goto LABEL_66;
            }
            v39 = *v8;
            v40 = (_SLIST_HEADER *)&v8->m128i_i8[v14];
            v41 = v13 & 0xF;
            *v6 = v39;
            v23 = &v6->m128i_i8[v14];
            v42 = CsanRead16NoCheck(v40);
            v26 = v42;
            v27 = (const __m128i *)&v23[-v42];
            v8 = (const __m128i *)((char *)&v40->HeaderX64 + 2);
            if ( v41 == 15 )
            {
              goto LABEL_77;
            }
            if ( v42 < 8uLL || v27 < a2 )
            {
              goto LABEL_76;
            }
            v9 = v74;
            *(_QWORD *)v23 = v27->m128i_i64[0];
            *((_QWORD *)v23 + 1) = v27->m128i_i64[1];
            v43 = v27[1].m128i_i16[0];
            v11 = v76;
            *((_WORD *)v23 + 8) = v43;
            v6 = (__m128i *)&v23[v41 + 4];
          }
          v44 = (unsigned __int64)(v7 - 15);
          if ( v8 >= (const __m128i *)(v7 - 15) )
          {
            break;
          }
          v45 = v8->m128i_u8[0];
          v8 = (const __m128i *)((char *)v8 + 1);
          if ( (unsigned __int64)v8 > v44 )
          {
            break;
          }
          if ( (_BYTE)v45 == 0xFF )
          {
            do
            {
              v46 = v8->m128i_u8[0];
              v8 = (const __m128i *)((char *)v8 + 1);
              v45 += v46;
              if ( (unsigned __int64)v8 > v44 )
              {
                return (unsigned int)(v5 - (_DWORD)v8 - 1);
              }
            }
            while ( v46 == 255 );
          }
          if ( v45 == -1 )
          {
            return (unsigned int)(v5 - (_DWORD)v8 - 1);
          }
          v14 = v45 + 15;
          if ( (__m128i *)((char *)&v6->m128i_u64[1] + v45 + 7) < v6 || &v8->m128i_i8[v14] < (__int8 *)v8 )
          {
            return (unsigned int)(v5 - (_DWORD)v8 - 1);
          }
LABEL_66:
          v47 = (__m128i *)((char *)v6 + v14);
          if ( &v6->m128i_i8[v14] > (char *)v9[-1].m128i_i64 + 4 || &v8->m128i_i8[v14] > (__int8 *)(v7 - 8) )
          {
            if ( &v8->m128i_i8[v14] == (__int8 *)v7 && v47 <= v9 )
            {
              memmove(v6, v8, v14);
              return (unsigned int)((_DWORD)v6 + v14 - (_DWORD)a2);
            }
            return (unsigned int)(v5 - (_DWORD)v8 - 1);
          }
          v48 = v8;
          if ( (unsigned __int64)((char *)v6 - (char *)v8 + 31) > 0x3E && v14 >= 32 )
          {
            v49 = v14;
            v50 = (char *)v8 - (char *)v6;
            do
            {
              v49 -= 32LL;
              v51 = _mm_loadu_si128(v48);
              v48 += 2;
              v6[1] = _mm_loadu_si128((__m128i *)((char *)v6 + v50 + 16));
              *v6 = v51;
              v6 += 2;
            }
            while ( v49 >= 32 );
          }
          if ( v6 < v47 )
          {
            v52 = (char *)v48 - (char *)v6;
            do
            {
              v6->m128i_i64[0] = *(__int64 *)((char *)v6->m128i_i64 + v52);
              v6 = (__m128i *)((char *)v6 + 8);
            }
            while ( v6 < v47 );
          }
          v53 = (_SLIST_HEADER *)&v8->m128i_i8[v14];
          v23 = (__int8 *)v47;
          v26 = CsanRead16NoCheck(v53);
          v8 = (const __m128i *)((char *)&v53->HeaderX64 + 2);
          v27 = (__m128i *)((char *)v47 - v26);
          v41 = v13 & 0xF;
LABEL_76:
          if ( v41 == 15 )
          {
LABEL_77:
            v54 = v8->m128i_u8[0];
            v8 = (const __m128i *)((char *)v8 + 1);
            if ( v8 > (const __m128i *)(v78 - 4) )
            {
              return (unsigned int)(v5 - (_DWORD)v8 - 1);
            }
            if ( v54 == 255 )
            {
              do
              {
                v55 = v8->m128i_u8[0];
                v8 = (const __m128i *)((char *)v8 + 1);
                v54 += v55;
                if ( v8 > (const __m128i *)(v78 - 4) )
                {
                  return (unsigned int)(v5 - (_DWORD)v8 - 1);
                }
              }
              while ( v55 == 255 );
            }
            if ( v54 == -1 )
            {
              return (unsigned int)(v5 - (_DWORD)v8 - 1);
            }
            v41 += v54;
            if ( &v23[v41] < v23 )
            {
              return (unsigned int)(v5 - (_DWORD)v8 - 1);
            }
          }
          v9 = v74;
          v31 = v41 + 4;
        }
        return (unsigned int)(v5 - (_DWORD)v8 - 1);
      }
      if ( v27 < a2 )
      {
        return (unsigned int)(v5 - (_DWORD)v8 - 1);
      }
      if ( v26 >= 8 )
      {
        *(_QWORD *)v23 = v27->m128i_i64[0];
        *((_QWORD *)v23 + 1) = v27->m128i_i64[1];
        *((_WORD *)v23 + 8) = v27[1].m128i_i16[0];
        goto LABEL_45;
      }
    }
    v32 = (unsigned __int64)&v23[v31];
    if ( v26 >= 0x10 )
    {
      do
      {
        *(const __m128i *)((char *)v27 + v26) = *v27;
        v38 = v27[1];
        v27 += 2;
        *(__m128i *)((char *)&v27[-1] + v26) = v38;
      }
      while ( (unsigned __int64)v27->m128i_u64 + v26 < v32 );
    }
    else
    {
      v33 = _mm_shuffle_epi8(_mm_loadu_si128(v27), (__m128i)xmmword_1400366A0[v26]);
      *(__m128i *)v23 = v33;
      if ( v31 > 16 )
      {
        v34 = *((unsigned __int8 *)&qword_1400366C0[28] + v26);
        v35 = 8 * v34;
        v36 = (__m128i *)&v23[v34];
        if ( (unsigned __int64)&v23[8 * v34 + v34] <= v32 )
        {
          v37 = (__m128i *)((char *)v36 + 2 * v34);
          do
          {
            *v36 = v33;
            v36 = (__m128i *)((char *)v36 + v35);
            *(__m128i *)((char *)v37 - (unsigned int)v34) = v33;
            *v37 = v33;
            *(__m128i *)((char *)v37 + v34) = v33;
            *(__m128i *)((char *)v37 + 2 * v34) = v33;
            *(__m128i *)((char *)v37 + 3 * v34) = v33;
            *(__m128i *)((char *)v37 + 4 * v34) = v33;
            *(__m128i *)((char *)v37 + 5 * v34) = v33;
            v37 = (__m128i *)((char *)v37 + v35);
          }
          while ( (unsigned __int64)v37 + 6 * v34 <= v32 );
          v9 = v74;
        }
        while ( (unsigned __int64)v36 < v32 )
        {
          *v36 = v33;
          v36 = (__m128i *)((char *)v36 + v34);
        }
      }
    }
LABEL_45:
    v7 = v78;
    v11 = (unsigned __int64)&v9[-2];
    v6 = (__m128i *)v32;
  }
  while ( 1 )
  {
    v17 = v8->m128i_u8[0];
    v8 = (const __m128i *)((char *)v8 + 1);
    v16 += v17;
    if ( (unsigned __int64)v8 > v15 )
    {
      return (unsigned int)(v5 - (_DWORD)v8 - 1);
    }
    if ( v17 != 255 )
    {
      goto LABEL_16;
    }
  }
}
