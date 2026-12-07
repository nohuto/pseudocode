/*
 * XREFs of RtlpGetHeapTag
 * Callers:
 *     RtlpQueryProcessEnumHeapsRoutine
 *     RtlQueryProcessHeapInformation
 * Callees:
 *     RtlQueryHeapInformation
 */

__int64 __fastcall RtlpGetHeapTag(void *a1)
{
  __int64 v1; // rbx
  __int64 HeapInformation; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  HeapInformation = 0LL;
  if ( RtlQueryHeapInformation(a1, HeapTag, &HeapInformation, 8uLL, 0LL) >= 0 )
  {
    return HeapInformation;
  }
  return v1;
}
