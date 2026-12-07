/*
 * XREFs of MD5Final
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     SymCryptHashCommonPaddingMd4Style
 *     SymCryptWipeAsm
 */

unsigned __int64 __fastcall MD5Final(unsigned int *a1)
{
  unsigned __int64 v2; // rbx
  __int128 v3; // xmm1
  unsigned __int64 v4; // rax
  __int128 v5; // xmm0
  unsigned __int64 v6; // rbx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __m128i v9; // xmm6
  unsigned __int64 v10; // rax
  unsigned __int64 result; // rax
  unsigned int v12[4]; // [rsp+28h] [rbp-49h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-39h]
  __int64 v14; // [rsp+40h] [rbp-31h]
  __int128 v15; // [rsp+48h] [rbp-29h]
  __int128 v16; // [rsp+58h] [rbp-19h]
  __int128 v17; // [rsp+68h] [rbp-9h]
  __int128 v18; // [rsp+78h] [rbp+7h]
  __m128i v19; // [rsp+88h] [rbp+17h]

  v12[1] = 0;
  memset_thunk_772440563353939046(v12, 0, 0x6CuLL);
  v2 = *a1;
  v3 = *(_OWORD *)(a1 + 10);
  v4 = (unsigned __int64)a1[1] << 29;
  v19 = *(__m128i *)(a1 + 2);
  v5 = *(_OWORD *)(a1 + 6);
  v6 = v4 | (v2 >> 3);
  v14 = 0LL;
  v16 = v3;
  v7 = *(_OWORD *)(a1 + 18);
  v13 = v6;
  v15 = v5;
  v8 = *(_OWORD *)(a1 + 14);
  v12[0] = v6 & 0x3F;
  v18 = v7;
  v17 = v8;
  SymCryptHashCommonPaddingMd4Style((__int64)SymCryptMd5Algorithm_default, v12);
  v9 = v19;
  SymCryptWipeAsm((__int64)v12, 0x70uLL);
  v10 = (8 * v6 + 576) & 0x7FFFFFE00LL;
  *a1 = v10;
  a1[2] = _mm_cvtsi128_si32(v9);
  a1[3] = _mm_cvtsi128_si32(_mm_srli_si128(v9, 4));
  a1[5] = _mm_cvtsi128_si32(_mm_srli_si128(v9, 12));
  result = HIDWORD(v10);
  a1[1] = result;
  a1[4] = _mm_cvtsi128_si32(_mm_srli_si128(v9, 8));
  *((_QWORD *)a1 + 3) = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
  *((_QWORD *)a1 + 5) = 0LL;
  *((_QWORD *)a1 + 6) = 0LL;
  *((_QWORD *)a1 + 7) = 0LL;
  *((_QWORD *)a1 + 8) = 0LL;
  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 10) = 0LL;
  *(__m128i *)(a1 + 22) = v9;
  return result;
}
