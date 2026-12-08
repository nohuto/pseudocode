/*
 * XREFs of RtlCompressBufferLz4
 * Callers:
 *     <none>
 * Callees:
 *     LZ4_compress_fast_extState
 *     LZ4_compress_HC_extStateHC
 */

__int64 __fastcall RtlCompressBufferLz4(
        __int16 a1,
        const __m128i *a2,
        signed int a3,
        __int8 *a4,
        int a5,
        int a6,
        int *a7,
        __int64 a8)
{
  int v9; // eax
  signed int v10; // [rsp+28h] [rbp-10h]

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
    v9 = (unsigned int)LZ4_compress_HC_extStateHC(a8, a2, a4, a3, a5, v10);
  }
  else
  {
    v9 = LZ4_compress_fast_extState((void *)a8, (unsigned __int64)a2, a4, a3, a5);
  }
  if ( v9 <= 0 )
  {
    return 3221225507LL;
  }
  *a7 = v9;
  return 0LL;
}
