/*
 * XREFs of inflate_fast_chunk_ @ 0x1802EBAF0
 * Callers:
 *     inflate @ 0x18011DBDC (inflate.c)
 * Callees:
 *     chunkcopy_core @ 0x1802E95B4 (chunkcopy_core.c)
 *     chunkset_core_0 @ 0x1802EB960 (chunkset_core_0.c)
 *     chunkunroll_relaxed @ 0x1802EBAB0 (chunkunroll_relaxed.c)
 */

__int64 __fastcall inflate_fast_chunk_(__int64 a1, int a2)
{
  __int64 v2; // r13
  __m128i *v4; // r9
  __int64 v5; // rbx
  _QWORD *v6; // r15
  __m128i *v7; // rbp
  unsigned __int64 v8; // r12
  __int8 *v9; // r13
  __int64 v10; // r10
  unsigned __int64 v11; // rsi
  unsigned int v12; // r11d
  __int64 v13; // rdi
  int v14; // r8d
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rcx
  int v17; // r11d
  char *v18; // rdx
  char v19; // al
  int v20; // ecx
  char v21; // cl
  int v22; // ecx
  unsigned int v23; // edi
  int v24; // ecx
  int v25; // eax
  char *i; // r8
  int v27; // ecx
  char v28; // dl
  unsigned int v29; // edx
  int v30; // eax
  unsigned int v31; // r10d
  unsigned int v32; // r10d
  __int8 *v33; // rdx
  unsigned int v34; // r10d
  __m128i *v35; // rax
  int v36; // r8d
  __int8 *v37; // rcx
  __int8 v38; // al
  unsigned int v39; // edx
  __m128i *v40; // rax
  const char *v41; // rax
  __int64 v42; // rax
  char *v43; // r15
  int v44; // r11d
  __int64 result; // rax
  unsigned int v46; // [rsp+20h] [rbp-78h]
  int v47; // [rsp+24h] [rbp-74h]
  __int64 v48; // [rsp+28h] [rbp-70h]
  __int64 v49; // [rsp+30h] [rbp-68h]
  __int8 *v50; // [rsp+38h] [rbp-60h]
  __int64 v51; // [rsp+40h] [rbp-58h]
  int v52; // [rsp+48h] [rbp-50h]
  unsigned int v53; // [rsp+A0h] [rbp+8h]
  int v54; // [rsp+A8h] [rbp+10h]
  unsigned int v55; // [rsp+B0h] [rbp+18h] BYREF
  unsigned int v56; // [rsp+B8h] [rbp+20h] BYREF

  v2 = *(unsigned int *)(a1 + 24);
  v4 = *(__m128i **)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD **)a1;
  v53 = *(_DWORD *)(v5 + 60);
  v7 = (__m128i *)((char *)v4 + (unsigned int)(v2 - 259));
  v8 = *(_QWORD *)a1 + (unsigned int)(*(_DWORD *)(a1 + 8) - 14);
  v52 = (_DWORD)v4 - (a2 - v2);
  v9 = &v4->m128i_i8[v2];
  v46 = *(_DWORD *)(v5 + 56);
  v47 = *(_DWORD *)(v5 + 52);
  if ( !v53 && *(_DWORD *)(v5 + 56) >= *(_DWORD *)(v5 + 52) )
    v53 = *(_DWORD *)(v5 + 52);
  v10 = *(_QWORD *)(v5 + 96);
  v11 = *(unsigned int *)(v5 + 72);
  v12 = *(_DWORD *)(v5 + 76);
  v13 = (unsigned int)((1 << *(_DWORD *)(v5 + 112)) - 1);
  v50 = *(__int8 **)(v5 + 64);
  v14 = (1 << *(_DWORD *)(v5 + 116)) - 1;
  v54 = v14;
  v48 = v10;
  v51 = *(_QWORD *)(v5 + 104);
  v49 = v13;
  while ( 1 )
  {
    v15 = (*v6 << v12) | v11;
    v16 = (unsigned __int64)v12 >> 3;
    v17 = v12 | 0x38;
    v6 = (_QWORD *)((char *)v6 + 7 - v16);
    v18 = (char *)(v10 + 4 * (v15 & v13));
    v19 = *v18;
    if ( !*v18 )
    {
      v4->m128i_i8[0] = v18[2];
      v4 = (__m128i *)((char *)v4 + 1);
      v17 -= (unsigned __int8)v18[1];
      v15 >>= v18[1];
      v18 = (char *)(v10 + 4 * (v15 & v13));
      v19 = *v18;
      if ( !*v18 )
      {
        v4->m128i_i8[0] = v18[2];
        v4 = (__m128i *)((char *)v4 + 1);
        v17 -= (unsigned __int8)v18[1];
        v15 >>= v18[1];
        v18 = (char *)(v10 + 4 * (v15 & v13));
        v19 = *v18;
      }
    }
    v20 = (unsigned __int8)v18[1];
    v11 = v15 >> v20;
    v12 = v17 - v20;
    v21 = v19;
    if ( v19 )
      break;
LABEL_12:
    v4->m128i_i8[0] = v18[2];
    v4 = (__m128i *)((char *)v4 + 1);
LABEL_13:
    if ( (unsigned __int64)v6 >= v8 || v4 >= v7 )
      goto LABEL_85;
  }
  while ( (v21 & 0x10) == 0 )
  {
    if ( (v21 & 0x40) != 0 )
    {
      if ( (v21 & 0x20) == 0 )
      {
        v41 = "invalid literal/length code";
        goto LABEL_84;
      }
      *(_DWORD *)(v5 + 8) = 16191;
      goto LABEL_85;
    }
    v18 = (char *)(v10 + 4 * (*((unsigned __int16 *)v18 + 1) + (unsigned __int64)((unsigned int)v11 & ((1 << v21) - 1))));
    v22 = (unsigned __int8)v18[1];
    v11 >>= v22;
    v12 -= v22;
    v21 = *v18;
    if ( !*v18 )
      goto LABEL_12;
  }
  v23 = *((unsigned __int16 *)v18 + 1);
  v24 = v21 & 0xF;
  if ( v24 )
  {
    v25 = v11 & ((1 << v24) - 1);
    v11 >>= v24;
    v23 += v25;
    v12 -= v24;
  }
  for ( i = (char *)(v51 + 4LL * ((unsigned int)v11 & v14));
        ;
        i = (char *)(v51 + 4 * (*((unsigned __int16 *)i + 1) + (unsigned __int64)((unsigned int)v11 & ((1 << v28) - 1)))) )
  {
    v27 = (unsigned __int8)i[1];
    v28 = *i;
    v12 -= v27;
    v11 >>= v27;
    if ( (*i & 0x10) != 0 )
      break;
    if ( (v28 & 0x40) != 0 )
    {
      v41 = "invalid distance code";
      goto LABEL_84;
    }
  }
  v29 = v28 & 0xF;
  if ( v12 < v29 )
  {
    v11 |= *v6 << v12;
    v6 = (_QWORD *)((char *)v6 + 7 - ((unsigned __int64)v12 >> 3));
    v12 |= 0x38u;
  }
  v12 -= v29;
  v30 = v11 & ((1 << v29) - 1);
  v11 >>= v29;
  v31 = v30 + *((unsigned __int16 *)i + 1);
  v55 = v31;
  if ( v31 <= (int)v4 - v52 )
  {
    if ( v31 < v23 && v31 < 0x10 )
    {
      v36 = v23;
      v39 = v31;
      goto LABEL_77;
    }
    v33 = &v4->m128i_i8[-v31];
    goto LABEL_70;
  }
  v32 = v31 - ((_DWORD)v4 - v52);
  if ( v32 <= v46 || !*(_DWORD *)(v5 + 9056) )
  {
    if ( v53 < v32 )
    {
      v34 = v32 - v53;
      v33 = &v50[v47 - v34];
      if ( v34 >= v23 )
      {
LABEL_61:
        if ( v9 - (__int8 *)v4 < 16 )
        {
          if ( (v23 & 8) != 0 )
          {
            v4->m128i_i64[0] = *(_QWORD *)v33;
            v4 = (__m128i *)((char *)v4 + 8);
            v33 += 8;
          }
          if ( (v23 & 4) != 0 )
          {
            v4->m128i_i32[0] = *(_DWORD *)v33;
            v4 = (__m128i *)((char *)v4 + 4);
            v33 += 4;
          }
          if ( (v23 & 2) != 0 )
          {
            v4->m128i_i16[0] = *(_WORD *)v33;
            v4 = (__m128i *)((char *)v4 + 2);
            v33 += 2;
          }
          if ( (v23 & 1) != 0 )
          {
            v4->m128i_i8[0] = *v33;
            v4 = (__m128i *)((char *)v4 + 1);
          }
          goto LABEL_73;
        }
LABEL_70:
        v36 = v23;
        goto LABEL_71;
      }
      v23 -= v34;
      if ( v9 - (__int8 *)v4 >= 16 )
      {
        v4 = (__m128i *)chunkcopy_core(v4, v33, v34);
      }
      else
      {
        if ( (v34 & 8) != 0 )
        {
          v4->m128i_i64[0] = *(_QWORD *)v33;
          v4 = (__m128i *)((char *)v4 + 8);
          v33 += 8;
        }
        if ( (v34 & 4) != 0 )
        {
          v4->m128i_i32[0] = *(_DWORD *)v33;
          v4 = (__m128i *)((char *)v4 + 4);
          v33 += 4;
        }
        if ( (v34 & 2) != 0 )
        {
          v4->m128i_i16[0] = *(_WORD *)v33;
          v4 = (__m128i *)((char *)v4 + 2);
          v33 += 2;
        }
        if ( (v34 & 1) != 0 )
        {
          v4->m128i_i8[0] = *v33;
          v4 = (__m128i *)((char *)v4 + 1);
        }
      }
      v33 = v50;
      v32 = v53;
    }
    else
    {
      v33 = &v50[v53 - v32];
    }
    if ( v32 < v23 )
    {
      if ( v9 - (__int8 *)v4 >= 16 )
      {
        v4 = (__m128i *)chunkcopy_core(v4, v33, v32);
      }
      else
      {
        if ( (v32 & 8) != 0 )
        {
          v4->m128i_i64[0] = *(_QWORD *)v33;
          v4 = (__m128i *)((char *)v4 + 8);
          v33 += 8;
        }
        if ( (v32 & 4) != 0 )
        {
          v4->m128i_i32[0] = *(_DWORD *)v33;
          v4 = (__m128i *)((char *)v4 + 4);
          v33 += 4;
        }
        if ( (v32 & 2) != 0 )
        {
          v4->m128i_i16[0] = *(_WORD *)v33;
          v4 = (__m128i *)((char *)v4 + 2);
          v33 += 2;
        }
        if ( (v32 & 1) != 0 )
        {
          v4->m128i_i8[0] = *v33;
          v4 = (__m128i *)((char *)v4 + 1);
        }
      }
      v56 = v23 - v32;
      v35 = (__m128i *)chunkunroll_relaxed(v4, &v55, &v56);
      v36 = v56;
      v4 = v35;
      if ( v9 - (__int8 *)v35 < 48 )
      {
        if ( v56 )
        {
          v37 = &v35->m128i_i8[-v55];
          do
          {
            v38 = *v37++;
            v4->m128i_i8[0] = v38;
            v4 = (__m128i *)((char *)v4 + 1);
            --v36;
          }
          while ( v36 );
        }
        goto LABEL_73;
      }
      if ( v55 < v56 && v55 < 0x10 )
      {
        v39 = v55;
LABEL_77:
        v40 = chunkset_core_0(v4, v39, v36);
        goto LABEL_72;
      }
      v33 = &v35->m128i_i8[-v55];
LABEL_71:
      v40 = (__m128i *)chunkcopy_core(v4, v33, v36);
LABEL_72:
      v4 = v40;
LABEL_73:
      v14 = v54;
      v10 = v48;
      v13 = v49;
      goto LABEL_13;
    }
    goto LABEL_61;
  }
  v41 = "invalid distance too far back";
LABEL_84:
  *(_QWORD *)(a1 + 32) = v41;
  *(_DWORD *)(v5 + 8) = 16209;
LABEL_85:
  *(_QWORD *)(a1 + 16) = v4;
  v42 = v12 >> 3;
  v43 = (char *)v6 - v42;
  v44 = v12 - 8 * v42;
  *(_QWORD *)a1 = v43;
  *(_DWORD *)(a1 + 8) = v8 - (_DWORD)v43 + 14;
  result = (unsigned int)((_DWORD)v7 - (_DWORD)v4 + 259);
  *(_DWORD *)(a1 + 24) = result;
  *(_DWORD *)(v5 + 72) = ((1 << v44) - 1) & v11;
  *(_DWORD *)(v5 + 76) = v44;
  return result;
}
