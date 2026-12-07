/*
 * XREFs of RtlLz4HCCompress
 * Callers:
 *     SmStoreCompressBuffer
 * Callees:
 *     LZ4_compress_HC_continue
 *     LZ4_resetStreamHC_fast
 */

__int64 __fastcall RtlLz4HCCompress(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int *a6, int a7)
{
  __int64 v10; // r9
  int v11; // ecx

  LZ4_resetStreamHC_fast(a1, a7);
  v11 = LZ4_compress_HC_continue(a1, a2, a4, v10, a5);
  if ( v11 <= 0 )
  {
    return 3221225507LL;
  }
  *a6 = v11;
  return 0LL;
}
