/*
 * XREFs of RtlDebugCompactHeap
 * Callers:
 *     RtlCompactHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlCompactHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapHeaders
 */

SIZE_T __fastcall RtlDebugCompactHeap(__int64 a1, int a2)
{
  char v4; // si
  SIZE_T v6; // rbx
  ULONG v7; // ebx

  v4 = 0;
  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
    return (unsigned int)((__int64 (__fastcall *)(__int64))qword_1801D1618)(a1);
  }
  if ( RtlpCheckHeapSignature((_DWORD *)a1, "RtlCompactHeap") )
  {
    v7 = *(_DWORD *)(a1 + 116) | 0x10000000 | a2;
    if ( (v7 & 1) == 0 )
    {
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      v4 = 1;
      v7 |= 1u;
    }
    RtlpValidateHeap(a1, 0);
    v6 = RtlCompactHeap((HANDLE)a1, v7);
    RtlpValidateHeapHeaders((char *)a1, 1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v4 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  return v6;
}
