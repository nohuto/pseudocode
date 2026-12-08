/*
 * XREFs of LZ4_compress_HC_continue
 * Callers:
 *     RtlLz4HCCompress
 *     RtlLz4HCCompressDictPrefix
 * Callees:
 *     LZ4_compressBound
 *     LZ4_compressHC_continue_generic
 */

__int64 __fastcall LZ4_compress_HC_continue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int8 *v5; // r8
  const __m128i *v6; // r10
  __int64 v7; // r11
  int v9[6]; // [rsp+30h] [rbp-18h] BYREF

  v9[0] = 4096;
  if ( a5 >= (int)LZ4_compressBound(4096) )
  {
    return LZ4_compressHC_continue_generic(v7, v6, v5, v9, a5, 0);
  }
  else
  {
    return LZ4_compressHC_continue_generic(v7, v6, v5, v9, a5, 1);
  }
}
