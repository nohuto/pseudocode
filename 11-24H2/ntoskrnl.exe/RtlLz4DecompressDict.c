/*
 * XREFs of RtlLz4DecompressDict
 * Callers:
 *     SmStoreDecompressBuffer
 * Callees:
 *     LZ4_decompress_safe_usingDict
 */

__int64 __fastcall RtlLz4DecompressDict(const __m128i *a1, int a2, __m128i *a3, int a4, int a5, int a6, int *a7)
{
  int v7; // edx
  __int64 result; // rax

  v7 = LZ4_decompress_safe_usingDict(a1, a3, a2, a4);
  result = 0LL;
  if ( v7 < 0 )
  {
    return 3221225485LL;
  }
  *a7 = v7;
  return result;
}
