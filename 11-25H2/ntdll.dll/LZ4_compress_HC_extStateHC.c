/*
 * XREFs of LZ4_compress_HC_extStateHC
 * Callers:
 *     RtlCompressBufferLz4
 * Callees:
 *     LZ4_compressBound
 *     LZ4_initStreamHC
 *     LZ4_resetStreamHC_fast
 *     LZ4HC_compress_generic
 *     LZ4HC_init_internal
 */

_WORD *__fastcall LZ4_compress_HC_extStateHC(
        __int64 a1,
        const __m128i *a2,
        __int8 *a3,
        signed int a4,
        int a5,
        signed int a6)
{
  _WORD *result; // rax
  unsigned int v11; // edi
  __int64 v13; // [rsp+28h] [rbp-20h]

  result = LZ4_initStreamHC((_WORD *)a1);
  v11 = 0;
  if ( result )
  {
    a6 = a4;
    if ( (a1 & 7) == 0 )
    {
      LZ4_resetStreamHC_fast(a1);
      LZ4HC_init_internal(a1, (__int64)a2);
      if ( a5 >= (int)LZ4_compressBound(a6) )
      {
        return (_WORD *)(unsigned int)LZ4HC_compress_generic(a1, a2, a3, &a6, a5, v13, 0);
      }
      else
      {
        return (_WORD *)(unsigned int)LZ4HC_compress_generic(a1, a2, a3, &a6, a5, v13, 1);
      }
    }
    return (_WORD *)v11;
  }
  return result;
}
