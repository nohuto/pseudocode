/*
 * XREFs of RtlLz4CompressDictPrefix
 * Callers:
 *     SmStoreCompressBuffer
 * Callees:
 *     LZ4_compress_force_prefix
 *     memmove
 */

__int64 __fastcall RtlLz4CompressDictPrefix(
        void *a1,
        __int64 a2,
        const __m128i *a3,
        __int64 a4,
        __int8 *a5,
        int a6,
        int *a7)
{
  __int64 result; // rax
  __int64 v10; // r9
  int v11; // edx

  if ( a3 != (const __m128i *)(*(_QWORD *)(a2 + 16416) + *(unsigned int *)(a2 + 16424)) )
  {
    return 3221225485LL;
  }
  memmove(a1, (const void *)a2, 0x4020uLL);
  v11 = LZ4_compress_force_prefix((__int64)a1, a3, a5, v10, a6);
  result = 0LL;
  if ( v11 <= 0 )
  {
    return 3221225507LL;
  }
  *a7 = v11;
  return result;
}
