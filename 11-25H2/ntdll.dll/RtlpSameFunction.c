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
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v3; // rdi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v5; // rsi
  PRUNTIME_FUNCTION result; // rax
  unsigned __int64 ImageBase; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  ImageBase = 0LL;
  v5 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupPrimaryFunctionEntry(
                                                 (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)a1,
                                                 a2);
  result = RtlLookupFunctionEntry(a3, &ImageBase, 0LL);
  if ( result )
  {
    if ( v5->BeginAddress == *(_DWORD *)RtlpLookupPrimaryFunctionEntry(result, ImageBase) )
    {
      return v5;
    }
    return v3;
  }
  return result;
}
