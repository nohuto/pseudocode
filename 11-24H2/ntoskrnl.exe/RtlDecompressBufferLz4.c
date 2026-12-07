/*
 * XREFs of RtlDecompressBufferLz4
 * Callers:
 *     RtlDecompressBufferEx
 * Callees:
 *     CsanRead16NoCheck
 *     memmove
 */

__int64 __fastcall RtlDecompressBufferLz4(__m128i *a1, int a2, _BYTE *a3, int a4, int a5, int *a6)
{
  _BYTE *v6; // rdi
  __m128i *v7; // rbx
  _BYTE *v8; // r13
  char *v9; // r10
  char *v10; // r8
  unsigned __int64 v11; // r11
  int v13; // r12d
  unsigned int v14; // ebp
  char v15; // r15
  signed __int64 v16; // r14
  unsigned __int64 v17; // rcx
  __int64 v18; // r14
  __int64 v19; // rax
  __int8 *v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rbx
  __int128 v23; // xmm0
  _SLIST_HEADER *v24; // rdi
  __int8 *v25; // rbx
  __m128i v26; // xmm0
  _SLIST_HEADER *v27; // rbp
  unsigned __int64 v28; // r9
  const __m128i *v29; // rsi
  __int64 v30; // r15
  __int64 v31; // r15
  __int64 v32; // rax
  __int64 v33; // r15
  unsigned __int64 v34; // r8
  __m128i v35; // xmm0
  __int64 v36; // r9
  __int64 v37; // r10
  __m128i *v38; // rcx
  __m128i *v39; // rdx
  __m128i v40; // xmm0
  __m128i v41; // xmm0
  _SLIST_HEADER *v42; // rdi
  __int64 v43; // r15
  USHORT v44; // ax
  unsigned __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __m128i *v48; // rsi
  const __m128i *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  __m128i v52; // xmm0
  signed __int64 v53; // rcx
  _SLIST_HEADER *v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned __int64 v57; // r8
  _DWORD *v58; // rsi
  __int8 *v59; // rsi
  __int64 v60; // rax
  _QWORD *v61; // rbx
  char *v62; // r9
  __m128i *v63; // rcx
  const __m128i *v64; // rdx
  __int64 v65; // rax
  __m128i v66; // xmm0
  char *v67; // rdx
  signed __int64 v68; // rax
  char v69; // al
  __m128i *v70; // rbx
  const __m128i *v71; // rsi
  __int64 v72; // rax
  char *v73; // rcx
  __m128i v74; // xmm0
  char *v75; // rsi
  char *v76; // [rsp+20h] [rbp-48h]
  char *v77; // [rsp+28h] [rbp-40h]
  int v79; // [rsp+80h] [rbp+18h]

  v79 = (int)a3;
  if ( !a3 || a2 < 0 )
  {
    return 3221225507LL;
  }
  v6 = a3;
  v7 = a1;
  v8 = &a3[a4];
  v9 = &a1->m128i_i8[a2];
  v76 = v9;
  v10 = v9 - 32;
  v77 = v9 - 32;
  v11 = (unsigned __int64)(v8 - 16);
  if ( !a2 )
  {
    if ( a4 != 1 || *v6 )
    {
      v13 = -1;
      goto LABEL_114;
    }
    *a6 = 0;
    return 0LL;
  }
  if ( !a4 )
  {
    return 3221225507LL;
  }
  if ( (unsigned __int64)a2 < 0x40 )
  {
    goto LABEL_51;
  }
  while ( 1 )
  {
    v14 = (unsigned __int8)*v6++;
    v15 = v14;
    v16 = (unsigned __int64)v14 >> 4;
    if ( v16 != 15 )
    {
      if ( v6 > v8 - 17 )
      {
        goto LABEL_65;
      }
      v26 = *(__m128i *)v6;
      v24 = (_SLIST_HEADER *)&v6[v16];
      *v7 = v26;
      v25 = &v7->m128i_i8[v16];
      goto LABEL_26;
    }
    v17 = (unsigned __int64)(v8 - 15);
    if ( v6 >= v8 - 15 )
    {
      goto LABEL_113;
    }
    v18 = (unsigned __int8)*v6++;
    if ( (unsigned __int64)v6 > v17 )
    {
      goto LABEL_113;
    }
    if ( (_BYTE)v18 == 0xFF )
    {
      break;
    }
LABEL_16:
    if ( v18 == -1 )
    {
      goto LABEL_113;
    }
    v16 = v18 + 15;
    v20 = &v7->m128i_i8[v16];
    if ( &v7->m128i_i8[v16] < (__int8 *)v7 )
    {
      goto LABEL_113;
    }
    v21 = (unsigned __int64)&v6[v16];
    if ( &v6[v16] < v6 )
    {
      goto LABEL_113;
    }
    if ( v20 > v10 || v21 > (unsigned __int64)(v8 - 32) )
    {
      goto LABEL_65;
    }
    v22 = (char *)v7 - v6;
    do
    {
      v23 = *(_OWORD *)v6;
      v6 += 32;
      *(_OWORD *)&v6[v22 - 32] = v23;
      *(_OWORD *)&v6[v22 - 16] = *((_OWORD *)v6 - 1);
    }
    while ( &v6[v22] < v20 );
    v24 = (_SLIST_HEADER *)v21;
    v25 = v20;
LABEL_26:
    v27 = v24;
    v28 = CsanRead16NoCheck(v24);
    v29 = (const __m128i *)&v25[-v28];
    v6 = (char *)&v24->HeaderX64 + 2;
    v30 = v15 & 0xF;
    if ( v30 == 15 )
    {
      v31 = (unsigned __int8)*v6;
      v6 = (char *)&v27->HeaderX64 + 3;
      if ( (char *)&v27->HeaderX64 + 3 > v8 - 4 )
      {
        goto LABEL_113;
      }
      if ( v31 == 255 )
      {
        do
        {
          v32 = (unsigned __int8)*v6++;
          v31 += v32;
          if ( v6 > v8 - 4 )
          {
            goto LABEL_113;
          }
        }
        while ( v32 == 255 );
      }
      if ( v31 == -1 )
      {
        goto LABEL_113;
      }
      v33 = v31 + 19;
      if ( &v25[v33] < v25 )
      {
        goto LABEL_113;
      }
      v9 = v76;
      if ( &v25[v33] >= v76 - 64 )
      {
        goto LABEL_83;
      }
      if ( v29 < a1 )
      {
        goto LABEL_113;
      }
      goto LABEL_35;
    }
    v9 = v76;
    v33 = v30 + 4;
    if ( &v25[v33] >= v76 - 64 )
    {
LABEL_83:
      while ( v29 >= a1 )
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
        v61 = v25 + 8;
        if ( v57 <= (unsigned __int64)(v9 - 12) )
        {
          *v61 = *(_QWORD *)v59;
          if ( (unsigned __int64)v33 > 0x10 )
          {
            v70 = (__m128i *)(v61 + 1);
            v71 = (const __m128i *)(v59 + 8);
            if ( (unsigned __int64)((char *)v70 - (char *)v71 + 31) > 0x3E )
            {
              v72 = v57 - (_QWORD)v70;
              if ( (__int64)(v57 - (_QWORD)v70) >= 32 )
              {
                v73 = (char *)((char *)v71 - (char *)v70);
                do
                {
                  v72 -= 32LL;
                  v74 = _mm_loadu_si128(v71);
                  v71 += 2;
                  v70[1] = _mm_loadu_si128((const __m128i *)((char *)v70 + (_QWORD)v73 + 16));
                  *v70 = v74;
                  v70 += 2;
                }
                while ( v72 >= 32 );
              }
            }
            if ( (unsigned __int64)v70 < v57 )
            {
              v75 = (char *)((char *)v71 - (char *)v70);
              do
              {
                v70->m128i_i64[0] = *(__int64 *)((char *)v70->m128i_i64 + (_QWORD)v75);
                v70 = (__m128i *)((char *)v70 + 8);
              }
              while ( (unsigned __int64)v70 < v57 );
            }
          }
        }
        else
        {
          v62 = v9 - 7;
          if ( v57 > (unsigned __int64)(v9 - 5) )
          {
            goto LABEL_113;
          }
          if ( v61 < (_QWORD *)v62 )
          {
            v63 = (__m128i *)v61;
            v64 = (const __m128i *)v59;
            if ( (unsigned __int64)((char *)v61 - v59 + 31) > 0x3E )
            {
              v65 = v62 - (char *)v61;
              if ( v62 - (char *)v61 >= 32 )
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
            if ( v63 < (__m128i *)v62 )
            {
              v67 = (char *)((char *)v64 - (char *)v63);
              do
              {
                v63->m128i_i64[0] = *(__int64 *)((char *)v63->m128i_i64 + (_QWORD)v67);
                v63 = (__m128i *)((char *)v63 + 8);
              }
              while ( v63 < (__m128i *)v62 );
            }
            v68 = v62 - (char *)v61;
            v61 = v62;
            v59 += v68;
          }
          if ( (unsigned __int64)v61 < v57 )
          {
            do
            {
              v69 = *v59++;
              *(_BYTE *)v61 = v69;
              v61 = (_QWORD *)((char *)v61 + 1);
            }
            while ( (unsigned __int64)v61 < v57 );
            v7 = (__m128i *)v57;
            v10 = v9 - 32;
            goto LABEL_50;
          }
        }
        v7 = (__m128i *)v57;
        v10 = v9 - 32;
LABEL_50:
        while ( 1 )
        {
          v11 = (unsigned __int64)(v8 - 16);
LABEL_51:
          v14 = (unsigned __int8)*v6++;
          v16 = (unsigned __int64)v14 >> 4;
          if ( v16 == 15 )
          {
            break;
          }
          if ( (unsigned __int64)v6 >= v11 || v7 > (__m128i *)v10 )
          {
            goto LABEL_65;
          }
          v41 = *(__m128i *)v6;
          v42 = (_SLIST_HEADER *)&v6[v16];
          v43 = v14 & 0xF;
          *v7 = v41;
          v25 = &v7->m128i_i8[v16];
          v44 = CsanRead16NoCheck(v42);
          v28 = v44;
          v29 = (const __m128i *)&v25[-v44];
          v6 = (char *)&v42->HeaderX64 + 2;
          if ( v43 == 15 )
          {
            goto LABEL_76;
          }
          if ( v44 < 8uLL || v29 < a1 )
          {
            goto LABEL_75;
          }
          v9 = v76;
          v10 = v77;
          *(_QWORD *)v25 = v29->m128i_i64[0];
          *((_QWORD *)v25 + 1) = v29->m128i_i64[1];
          *((_WORD *)v25 + 8) = v29[1].m128i_i16[0];
          v7 = (__m128i *)&v25[v43 + 4];
        }
        v45 = (unsigned __int64)(v8 - 15);
        if ( v6 >= v8 - 15 )
        {
          break;
        }
        v46 = (unsigned __int8)*v6++;
        if ( (unsigned __int64)v6 > v45 )
        {
          break;
        }
        if ( (_BYTE)v46 == 0xFF )
        {
          do
          {
            v47 = (unsigned __int8)*v6++;
            v46 += v47;
            if ( (unsigned __int64)v6 > v45 )
            {
              goto LABEL_113;
            }
          }
          while ( v47 == 255 );
        }
        if ( v46 == -1 )
        {
          goto LABEL_113;
        }
        v16 = v46 + 15;
        if ( (__m128i *)((char *)&v7->m128i_u64[1] + v46 + 7) < v7 || &v6[v16] < v6 )
        {
          goto LABEL_113;
        }
LABEL_65:
        v48 = (__m128i *)((char *)v7 + v16);
        if ( &v7->m128i_i8[v16] > v9 - 12 || &v6[v16] > v8 - 8 )
        {
          if ( &v6[v16] == v8 && v48 <= (__m128i *)v9 )
          {
            memmove(v7, v6, v16);
            v13 = v16 + (_DWORD)v7 - (_DWORD)a1;
            goto LABEL_114;
          }
          goto LABEL_113;
        }
        v49 = (const __m128i *)v6;
        if ( (unsigned __int64)((char *)v7 - v6 + 31) > 0x3E && v16 >= 32 )
        {
          v50 = v16;
          v51 = v6 - (_BYTE *)v7;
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
        v54 = (_SLIST_HEADER *)&v6[v16];
        v25 = (__int8 *)v48;
        v28 = CsanRead16NoCheck(v54);
        v6 = (char *)&v54->HeaderX64 + 2;
        v29 = (__m128i *)((char *)v48 - v28);
        v43 = v14 & 0xF;
LABEL_75:
        if ( v43 == 15 )
        {
LABEL_76:
          v55 = (unsigned __int8)*v6++;
          if ( v6 > v8 - 4 )
          {
            goto LABEL_113;
          }
          if ( v55 == 255 )
          {
            do
            {
              v56 = (unsigned __int8)*v6++;
              v55 += v56;
              if ( v6 > v8 - 4 )
              {
                goto LABEL_113;
              }
            }
            while ( v56 == 255 );
          }
          if ( v55 == -1 )
          {
            goto LABEL_113;
          }
          v43 += v55;
          if ( &v25[v43] < v25 )
          {
            goto LABEL_113;
          }
        }
        v9 = v76;
        v33 = v43 + 4;
      }
      goto LABEL_113;
    }
    if ( v29 < a1 )
    {
      goto LABEL_113;
    }
    if ( v28 < 8 )
    {
LABEL_35:
      v34 = (unsigned __int64)&v25[v33];
      if ( v28 >= 0x10 )
      {
        do
        {
          v40 = *v29;
          v29 += 2;
          *(__m128i *)((char *)&v29[-2] + v28) = v40;
          *(const __m128i *)((char *)&v29[-1] + v28) = v29[-1];
        }
        while ( (unsigned __int64)v29->m128i_u64 + v28 < v34 );
        v7 = (__m128i *)&v25[v33];
        v10 = v9 - 32;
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
          for ( ; (unsigned __int64)v38 < v34; v38 = (__m128i *)((char *)v38 + v36) )
          {
            *v38 = v35;
          }
          v9 = v76;
        }
        v7 = (__m128i *)&v25[v33];
        v10 = v9 - 32;
      }
    }
    else
    {
      v10 = v76 - 32;
      *(_QWORD *)v25 = v29->m128i_i64[0];
      *((_QWORD *)v25 + 1) = v29->m128i_i64[1];
      *((_WORD *)v25 + 8) = v29[1].m128i_i16[0];
      v7 = (__m128i *)&v25[v33];
    }
  }
  while ( 1 )
  {
    v19 = (unsigned __int8)*v6++;
    v18 += v19;
    if ( (unsigned __int64)v6 > v17 )
    {
      break;
    }
    if ( v19 != 255 )
    {
      goto LABEL_16;
    }
  }
LABEL_113:
  v13 = v79 - (_DWORD)v6 - 1;
LABEL_114:
  if ( v13 >= 0 )
  {
    *a6 = v13;
    return 0LL;
  }
  return 3221225507LL;
}
