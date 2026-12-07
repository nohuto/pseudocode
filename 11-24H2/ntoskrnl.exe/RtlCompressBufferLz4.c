/*
 * XREFs of RtlCompressBufferLz4
 * Callers:
 *     RtlCompressBuffer
 * Callees:
 *     LZ4_compress_fast_extState
 *     LZ4_compress_HC_extStateHC
 */

__int64 __fastcall RtlCompressBufferLz4(
        __int16 a1,
        __m128i *a2,
        int a3,
        __int8 *a4,
        int a5,
        int a6,
        int *a7,
        __int64 a8)
{
  int v8; // eax

  if ( (a1 & 0xFEFF) != 0 )
  {
    return 3221225659LL;
  }
  if ( (a8 & 7) != 0 )
  {
    return 3221226612LL;
  }
  if ( a1 )
  {
    v8 = (unsigned int)LZ4_compress_HC_extStateHC((_WORD *)a8, a2, a4, a3, a5);
  }
  else
  {
    v8 = LZ4_compress_fast_extState((unsigned int *)a8, a2->m128i_i8, a4, a3, a5);
  }
  if ( v8 <= 0 )
  {
    return 3221225507LL;
  }
  *a7 = v8;
  return 0LL;
}
