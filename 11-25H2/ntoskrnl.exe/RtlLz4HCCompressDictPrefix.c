/*
 * XREFs of RtlLz4HCCompressDictPrefix
 * Callers:
 *     SmStoreCompressBuffer
 * Callees:
 *     LZ4_compress_HC_continue
 *     LZ4_resetStreamHC_fast
 */

__int64 __fastcall RtlLz4HCCompressDictPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int *a7,
        int a8)
{
  __int64 result; // rax
  __int64 v12; // r9
  int v13; // edx

  if ( a3 != *(_QWORD *)(a2 + 262200) + *(unsigned int *)(a2 + 262208) )
  {
    return 3221225485LL;
  }
  LZ4_resetStreamHC_fast(a1, a8);
  *(_QWORD *)(a1 + 262184) = a2;
  v13 = LZ4_compress_HC_continue(a1, a3, a5, v12, a6);
  result = 0LL;
  if ( v13 <= 0 )
  {
    return 3221225507LL;
  }
  *a7 = v13;
  return result;
}
