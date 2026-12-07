/*
 * XREFs of LZ4_resetStreamHC_fast
 * Callers:
 *     LZ4_compress_HC_extStateHC_fastReset
 *     RtlLz4HCCompress
 *     RtlLz4HCCompressDictPrefix
 * Callees:
 *     LZ4_initStreamHC
 */

__int64 __fastcall LZ4_resetStreamHC_fast(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 262183) )
  {
    LZ4_initStreamHC((_WORD *)a1);
  }
  else
  {
    *(_DWORD *)(a1 + 262168) += *(_DWORD *)(a1 + 0x40000) - *(_DWORD *)(a1 + 262152);
    *(_QWORD *)(a1 + 262152) = 0LL;
    *(_QWORD *)(a1 + 0x40000) = 0LL;
    *(_QWORD *)(a1 + 262184) = 0LL;
  }
  result = 9LL;
  if ( a2 >= 1 )
  {
    result = (unsigned int)a2;
  }
  if ( (int)result > 12 )
  {
    result = 12LL;
  }
  *(_WORD *)(a1 + 262180) = result;
  return result;
}
