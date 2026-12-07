/*
 * XREFs of RtlDecompressBufferLz4
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlQueryDepthSList
 */

__int64 __fastcall RtlDecompressBufferLz4(__m128i *a1, int a2, const __m128i *a3, int a4, int a5, int *a6)
{
  int v6; // r13d
  const __m128i *v7; // rdi
  __m128i *v8; // rbx
  unsigned __int8 *v9; // r8
  char *v10; // r10
  char *v11; // r11
  unsigned __int64 v12; // rsi
  int v13; // r12d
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
  unsigned __int64 DepthSList; // rcx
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
  WORD v44; // ax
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
  _QWORD *v61; // rbx
  char *v62; // rdx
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
  unsigned __int8 *v76; // [rsp+20h] [rbp-58h]
  unsigned __int8 *v77; // [rsp+28h] [rbp-50h]
  char *v78; // [rsp+30h] [rbp-48h]
  char *v80; // [rsp+90h] [rbp+18h]

  v6 = (int)a3;
  if ( !a3 || a2 < 0 )
  {
    return 3221225507LL;
  }
  v7 = a3;
  v8 = a1;
  v9 = &a3->m128i_u8[a4];
  v76 = v9;
  v10 = &a1->m128i_i8[a2];
  v80 = v10;
  v11 = v10 - 32;
  v78 = v10 - 32;
  v12 = (unsigned __int64)(v9 - 16);
  v77 = v9 - 16;
  if ( !a2 )
  {
    if ( a4 != 1 || v7->m128i_i8[0] )
    {
      v13 = -1;
      goto LABEL_115;
    }
    v13 = 0;
LABEL_116:
    *a6 = v13;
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
    v14 = v7->m128i_u8[0];
    v7 = (const __m128i *)((char *)v7 + 1);
    v15 = v14;
    v16 = (unsigned __int64)v14 >> 4;
    if ( v16 != 15 )
    {
      if ( v7 > (const __m128i *)(v9 - 17) )
      {
        goto LABEL_66;
      }
      v26 = *v7;
      v24 = (_SLIST_HEADER *)&v7->m128i_i8[v16];
      *v8 = v26;
      v25 = &v8->m128i_i8[v16];
      goto LABEL_26;
    }
    v17 = (unsigned __int64)(v9 - 15);
    if ( v7 >= (const __m128i *)(v9 - 15) )
    {
      goto LABEL_114;
    }
    v18 = v7->m128i_u8[0];
    v7 = (const __m128i *)((char *)v7 + 1);
    if ( (unsigned __int64)v7 > v17 )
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
    v20 = &v8->m128i_i8[v16];
    if ( &v8->m128i_i8[v16] < (__int8 *)v8 )
    {
      goto LABEL_114;
    }
    v21 = (unsigned __int64)v7->m128i_u64 + v16;
    if ( &v7->m128i_i8[v16] < (__int8 *)v7 )
    {
      goto LABEL_114;
    }
    if ( v20 > v11 || v21 > (unsigned __int64)(v9 - 32) )
    {
      goto LABEL_66;
    }
    v22 = (char *)v8 - (char *)v7;
    do
    {
      *(const __m128i *)((char *)v7 + v22) = *v7;
      v23 = v7[1];
      v7 += 2;
      *(__m128i *)((char *)&v7[-1] + v22) = v23;
    }
    while ( &v7->m128i_i8[v22] < v20 );
    v24 = (_SLIST_HEADER *)v21;
    v25 = v20;
LABEL_26:
    v27 = v24;
    DepthSList = RtlQueryDepthSList(v24);
    v29 = (const __m128i *)&v25[-DepthSList];
    v7 = (const __m128i *)((char *)&v24->HeaderX64 + 2);
    v30 = v15 & 0xF;
    if ( v30 == 15 )
    {
      v31 = v7->m128i_u8[0];
      v7 = (const __m128i *)((char *)&v27->HeaderX64 + 3);
      if ( (char *)&v27->HeaderX64 + 3 > (char *)(v76 - 4) )
      {
        goto LABEL_114;
      }
      if ( v31 == 255 )
      {
        do
        {
          v32 = v7->m128i_u8[0];
          v7 = (const __m128i *)((char *)v7 + 1);
          v31 += v32;
          if ( v7 > (const __m128i *)(v76 - 4) )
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
      v10 = v80;
      if ( &v25[v33] >= v80 - 64 )
      {
        goto LABEL_84;
      }
      if ( v29 < a1 )
      {
        goto LABEL_114;
      }
    }
    else
    {
      v10 = v80;
      v33 = v30 + 4;
      v34 = (unsigned __int64)&v25[v33];
      if ( &v25[v33] >= v80 - 64 )
      {
LABEL_84:
        while ( v29 >= a1 )
        {
          v57 = (unsigned __int64)&v25[v33];
          if ( DepthSList >= 8 )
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
            v58 = (__int32 *)((char *)v29->m128i_i32 + (unsigned int)dword_18019F1C0[DepthSList]);
            *((_DWORD *)v25 + 1) = *v58;
            v59 = (char *)v58 - dword_18019F2E0[DepthSList];
          }
          v61 = v25 + 8;
          if ( v57 <= (unsigned __int64)(v10 - 12) )
          {
            *v61 = *(_QWORD *)v59;
            if ( (unsigned __int64)v33 > 0x10 )
            {
              v69 = (__m128i *)(v61 + 1);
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
            v62 = v10 - 7;
            if ( v57 > (unsigned __int64)(v10 - 5) )
            {
              goto LABEL_114;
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
                  v10 = v80;
                }
              }
              if ( v63 < (__m128i *)v62 )
              {
                v67 = (char *)((char *)v64 - (char *)v63);
                do
                {
                  v63->m128i_i64[0] = *(_QWORD *)&v67[(_QWORD)v63];
                  v63 = (__m128i *)((char *)v63 + 8);
                }
                while ( v63 < (__m128i *)v62 );
              }
              v68 = v62 - (char *)v61;
              v61 = v62;
              v59 += v68;
            }
            while ( (unsigned __int64)v61 < v57 )
            {
              *(_BYTE *)v61 = *v59;
              v61 = (_QWORD *)((char *)v61 + 1);
              ++v59;
            }
          }
          v8 = (__m128i *)v57;
          v11 = v10 - 32;
          while ( 1 )
          {
            v9 = v76;
            v12 = (unsigned __int64)v77;
LABEL_51:
            v14 = v7->m128i_u8[0];
            v7 = (const __m128i *)((char *)v7 + 1);
            v16 = (unsigned __int64)v14 >> 4;
            if ( v16 == 15 )
            {
              break;
            }
            if ( (unsigned __int64)v7 >= v12 || v8 > (__m128i *)v11 )
            {
              goto LABEL_66;
            }
            v41 = *v7;
            v42 = (_SLIST_HEADER *)&v7->m128i_i8[v16];
            v43 = v14 & 0xF;
            *v8 = v41;
            v25 = &v8->m128i_i8[v16];
            v44 = RtlQueryDepthSList(v42);
            DepthSList = v44;
            v29 = (const __m128i *)&v25[-v44];
            v7 = (const __m128i *)((char *)&v42->HeaderX64 + 2);
            if ( v43 == 15 )
            {
              goto LABEL_77;
            }
            if ( v44 < 8uLL || v29 < a1 )
            {
              goto LABEL_76;
            }
            v10 = v80;
            v11 = v78;
            *(_QWORD *)v25 = v29->m128i_i64[0];
            *((_QWORD *)v25 + 1) = v29->m128i_i64[1];
            *((_WORD *)v25 + 8) = v29[1].m128i_i16[0];
            v8 = (__m128i *)&v25[v43 + 4];
          }
          v45 = (unsigned __int64)(v9 - 15);
          if ( v7 >= (const __m128i *)(v9 - 15) )
          {
            break;
          }
          v46 = v7->m128i_u8[0];
          v7 = (const __m128i *)((char *)v7 + 1);
          if ( (unsigned __int64)v7 > v45 )
          {
            break;
          }
          if ( (_BYTE)v46 == 0xFF )
          {
            do
            {
              v47 = v7->m128i_u8[0];
              v7 = (const __m128i *)((char *)v7 + 1);
              v46 += v47;
              if ( (unsigned __int64)v7 > v45 )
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
          if ( (__m128i *)((char *)&v8->m128i_u64[1] + v46 + 7) < v8 || &v7->m128i_i8[v16] < (__int8 *)v7 )
          {
            goto LABEL_114;
          }
LABEL_66:
          v48 = (__m128i *)((char *)v8 + v16);
          if ( &v8->m128i_i8[v16] > v10 - 12 || &v7->m128i_i8[v16] > (__int8 *)(v9 - 8) )
          {
            if ( &v7->m128i_i8[v16] == (__int8 *)v9 && v48 <= (__m128i *)v10 )
            {
              memmove(v8, v7, v16);
              v13 = v16 + (_DWORD)v8 - (_DWORD)a1;
              goto LABEL_115;
            }
            goto LABEL_114;
          }
          v49 = v7;
          if ( (unsigned __int64)((char *)v8 - (char *)v7 + 31) > 0x3E && v16 >= 32 )
          {
            v50 = v16;
            v51 = (char *)v7 - (char *)v8;
            do
            {
              v50 -= 32LL;
              v52 = _mm_loadu_si128(v49);
              v49 += 2;
              v8[1] = _mm_loadu_si128((__m128i *)((char *)v8 + v51 + 16));
              *v8 = v52;
              v8 += 2;
            }
            while ( v50 >= 32 );
          }
          if ( v8 < v48 )
          {
            v53 = (char *)v49 - (char *)v8;
            do
            {
              v8->m128i_i64[0] = *(__int64 *)((char *)v8->m128i_i64 + v53);
              v8 = (__m128i *)((char *)v8 + 8);
            }
            while ( v8 < v48 );
          }
          v54 = (_SLIST_HEADER *)&v7->m128i_i8[v16];
          v25 = (__int8 *)v48;
          DepthSList = RtlQueryDepthSList(v54);
          v7 = (const __m128i *)((char *)&v54->HeaderX64 + 2);
          v29 = (__m128i *)((char *)v48 - DepthSList);
          v43 = v14 & 0xF;
LABEL_76:
          if ( v43 == 15 )
          {
LABEL_77:
            v55 = v7->m128i_u8[0];
            v7 = (const __m128i *)((char *)v7 + 1);
            if ( v7 > (const __m128i *)(v76 - 4) )
            {
              goto LABEL_114;
            }
            if ( v55 == 255 )
            {
              do
              {
                v56 = v7->m128i_u8[0];
                v7 = (const __m128i *)((char *)v7 + 1);
                v55 += v56;
                if ( v7 > (const __m128i *)(v76 - 4) )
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
          v10 = v80;
          v33 = v43 + 4;
        }
        goto LABEL_114;
      }
      if ( v29 < a1 )
      {
        goto LABEL_114;
      }
      if ( DepthSList >= 8 )
      {
        *(_QWORD *)v25 = v29->m128i_i64[0];
        *((_QWORD *)v25 + 1) = v29->m128i_i64[1];
        *((_WORD *)v25 + 8) = v29[1].m128i_i16[0];
        goto LABEL_45;
      }
    }
    v34 = (unsigned __int64)&v25[v33];
    if ( DepthSList >= 0x10 )
    {
      do
      {
        *(const __m128i *)((char *)v29 + DepthSList) = *v29;
        v40 = v29[1];
        v29 += 2;
        *(__m128i *)((char *)&v29[-1] + DepthSList) = v40;
      }
      while ( (unsigned __int64)v29->m128i_u64 + DepthSList < v34 );
    }
    else
    {
      v35 = _mm_shuffle_epi8(_mm_loadu_si128(v29), xmmword_18019F1E0[DepthSList]);
      *(__m128i *)v25 = v35;
      if ( v33 > 16 )
      {
        v36 = byte_18019F1B0[DepthSList];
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
        v10 = v80;
      }
    }
LABEL_45:
    v9 = v76;
    v11 = v10 - 32;
    v8 = (__m128i *)v34;
  }
  while ( 1 )
  {
    v19 = v7->m128i_u8[0];
    v7 = (const __m128i *)((char *)v7 + 1);
    v18 += v19;
    if ( (unsigned __int64)v7 > v17 )
    {
      break;
    }
    if ( v19 != 255 )
    {
      goto LABEL_16;
    }
  }
LABEL_114:
  v13 = v6 - (_DWORD)v7 - 1;
LABEL_115:
  if ( v13 >= 0 )
  {
    goto LABEL_116;
  }
  return 3221225507LL;
}
