/*
 * XREFs of CachedHalftonePattern
 * Callers:
 *     CreateDyesColorMappingTable
 *     CreateHalftoneBrushPat
 * Callees:
 *     Generate_HTSC_WORD
 */

__int64 __fastcall CachedHalftonePattern(__m128i *a1, __int64 a2, __int64 a3, __int16 a4, __int16 a5, int a6)
{
  __m128i *v6; // rdi
  int v10; // r8d
  int v11; // ecx
  int v12; // eax
  char *v13; // rax
  unsigned __int64 v14; // r9
  unsigned int v15; // r10d
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  int v19; // edi
  int v20; // ecx
  int v21; // eax
  __int64 result; // rax
  __m128i v23; // [rsp+28h] [rbp-29h]
  __int64 v24; // [rsp+38h] [rbp-19h]
  __int128 v25; // [rsp+48h] [rbp-9h]
  __int128 v26; // [rsp+58h] [rbp+7h]
  __int128 v27; // [rsp+68h] [rbp+17h]
  __int128 v28; // [rsp+78h] [rbp+27h]
  __int64 v29; // [rsp+88h] [rbp+37h]

  v6 = a1 + 10;
  if ( !a1[11].m128i_i64[0] && !(unsigned int)Generate_HTSC_WORD(v6, a2) )
  {
    return 4294967294LL;
  }
  DWORD1(v27) = *(_DWORD *)(a2 + 48);
  v24 = v6[1].m128i_i64[0];
  v23 = *v6;
  v10 = a4 % 65 + 65;
  if ( a4 % 65 >= 0 )
  {
    v10 = a4 % 65;
  }
  v11 = a5 % 65;
  v12 = v11 + 65;
  if ( v11 >= 0 )
  {
    v12 = a5 % 65;
  }
  *((_QWORD *)&v27 + 1) = (char *)&RGB555Pat + v10 + (__int64)(66 * v12);
  if ( a6 )
  {
    LODWORD(v29) = -66;
    *(_QWORD *)&v28 = (char *)&RGB555Pat + v10 - 66;
    v13 = (char *)(v28 + 4290);
  }
  else
  {
    LODWORD(v29) = 66;
    *(_QWORD *)&v28 = (char *)&RGB555Pat + v10 + 4290;
    v13 = (char *)&RGB555Pat + v10;
  }
  *((_QWORD *)&v28 + 1) = v13;
  v14 = HIWORD(v23.m128i_i64[0]);
  v15 = 6 * v23.m128i_u16[4];
  v16 = a4 % (int)HIWORD(v23.m128i_i64[0]);
  v17 = a5 % (int)v23.m128i_u16[5];
  v18 = v16 + HIWORD(v23.m128i_i64[0]);
  v19 = v15 * v23.m128i_u16[5];
  if ( v16 >= 0 )
  {
    v18 = a4 % (int)HIWORD(v23.m128i_i64[0]);
  }
  v20 = 6 * v18;
  v21 = v17 + v23.m128i_u16[5];
  if ( v17 >= 0 )
  {
    v21 = a5 % (int)v23.m128i_u16[5];
  }
  *(_QWORD *)&v25 = v24 + v20 + (__int64)(int)(v15 * v21);
  if ( a6 )
  {
    *((_QWORD *)&v25 + 1) = v20 - (unsigned __int64)v15 + v24;
    *(_QWORD *)&v26 = v19 + *((_QWORD *)&v25 + 1);
    v15 = -6 * v23.m128i_u16[4];
  }
  else
  {
    *((_QWORD *)&v25 + 1) = v24 + v19 + (__int64)v20;
    *(_QWORD *)&v26 = v24 + v20;
  }
  result = (unsigned int)v19;
  *(_OWORD *)a3 = v25;
  DWORD2(v26) = v15;
  HIDWORD(v26) = -(-6 * v14 + v20);
  *(_OWORD *)(a3 + 16) = v26;
  LODWORD(v27) = -6 * v14;
  *(_OWORD *)(a3 + 32) = v27;
  *(_OWORD *)(a3 + 48) = v28;
  HIDWORD(v29) = 64 - v10;
  *(_QWORD *)(a3 + 64) = v29;
  return result;
}
