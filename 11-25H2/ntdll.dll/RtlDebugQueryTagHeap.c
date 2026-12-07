/*
 * XREFs of RtlDebugQueryTagHeap
 * Callers:
 *     RtlQueryTagHeap
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlQueryTagHeap
 */

PWSTR __fastcall RtlDebugQueryTagHeap(__int64 a1, int a2, USHORT a3, BOOLEAN a4, PRTL_HEAP_TAG_INFO TagInfo)
{
  char v9; // si
  PWSTR TagHeap; // r14
  ULONG v11; // ebx

  v9 = 0;
  TagHeap = 0LL;
  if ( RtlpCheckHeapSignature((_DWORD *)a1, "RtlQueryTagHeap") )
  {
    v11 = *(_DWORD *)(a1 + 116) | 0x10000000 | a2;
    if ( (v11 & 1) == 0 )
    {
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      v9 = 1;
      v11 |= 1u;
    }
    if ( RtlpValidateHeap(a1, 0) )
    {
      TagHeap = RtlQueryTagHeap((HANDLE)a1, v11, a3, a4, TagInfo);
    }
  }
  if ( v9 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  return TagHeap;
}
