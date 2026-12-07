/*
 * XREFs of RtlDebugCreateTagHeap
 * Callers:
 *     RtlCreateTagHeap
 * Callees:
 *     RtlCreateTagHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapHeaders
 */

__int64 __fastcall RtlDebugCreateTagHeap(__int64 a1, int a2, const WCHAR *a3, const WCHAR *a4)
{
  char v8; // si
  ULONG TagHeap; // r14d
  ULONG v10; // edi

  v8 = 0;
  TagHeap = 0;
  if ( RtlpCheckHeapSignature((_DWORD *)a1, "RtlCreateTagHeap") )
  {
    v10 = *(_DWORD *)(a1 + 116) | 0x10000000 | a2;
    if ( (v10 & 1) == 0 )
    {
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      v8 = 1;
      v10 |= 1u;
    }
    if ( RtlpValidateHeap(a1, 0) )
    {
      TagHeap = RtlCreateTagHeap((HANDLE)a1, v10, a3, a4);
    }
    RtlpValidateHeapHeaders((char *)a1, 1);
  }
  if ( v8 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  return TagHeap;
}
