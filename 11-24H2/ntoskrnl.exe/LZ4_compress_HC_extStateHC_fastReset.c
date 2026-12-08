/*
 * XREFs of LZ4_compress_HC_extStateHC_fastReset
 * Callers:
 *     LZ4_compress_HC_extStateHC
 * Callees:
 *     LZ4_compressBound
 *     LZ4_resetStreamHC_fast
 *     LZ4HC_compress_generic
 *     LZ4HC_init_internal
 */

__int64 __fastcall LZ4_compress_HC_extStateHC_fastReset(__int64 a1, const __m128i *a2, __int8 *a3, int a4, int a5)
{
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = a4;
  if ( (a1 & 7) != 0 )
  {
    return 0LL;
  }
  LZ4_resetStreamHC_fast(a1, 9);
  LZ4HC_init_internal(a1, (__int64)a2);
  if ( a5 >= (int)LZ4_compressBound(v9) )
  {
    return LZ4HC_compress_generic(a1, a2, a3, &v9, a5, 9, 0);
  }
  else
  {
    return LZ4HC_compress_generic(a1, a2, a3, &v9, a5, 9, 1);
  }
}
