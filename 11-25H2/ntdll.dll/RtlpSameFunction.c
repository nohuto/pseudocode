/*
 * XREFs of RtlpSameFunction
 * Callers:
 *     RtlpxVirtualUnwind
 * Callees:
 *     RtlLookupFunctionEntry
 *     RtlpLookupPrimaryFunctionEntry
 */

PRUNTIME_FUNCTION __fastcall RtlpSameFunction(_BYTE *a1, __int64 a2, ULONG64 a3)
{
  __int64 v3; // rdi
  _BYTE *v5; // rsi
  PRUNTIME_FUNCTION result; // rax
  unsigned __int64 ImageBase; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  ImageBase = 0LL;
  v5 = RtlpLookupPrimaryFunctionEntry(a1, a2);
  result = RtlLookupFunctionEntry(a3, &ImageBase, 0LL);
  if ( result )
  {
    if ( *(_DWORD *)v5 == *(_DWORD *)RtlpLookupPrimaryFunctionEntry(result, ImageBase) )
    {
      return (PRUNTIME_FUNCTION)v5;
    }
    return (PRUNTIME_FUNCTION)v3;
  }
  return result;
}
