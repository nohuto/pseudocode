/*
 * XREFs of RtlDebugSetUserValueHeap
 * Callers:
 *     RtlSetUserValueHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlSetUserValueHeap
 */

BOOLEAN __fastcall RtlDebugSetUserValueHeap(PRTL_CRITICAL_SECTION *HeapHandle, int a2, char *a3, void *a4)
{
  BOOLEAN v8; // di
  char v9; // r14
  ULONG v10; // esi
  unsigned __int64 v11; // rdx

  v8 = 0;
  v9 = 0;
  if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
  {
    return ((__int64 (*)(void))qword_1801D15F0)();
  }
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlSetUserValueHeap") )
  {
    v10 = *((_DWORD *)HeapHandle + 29) | 0x10000000 | a2;
    if ( (v10 & 1) == 0 )
    {
      RtlEnterCriticalSection(HeapHandle[44]);
      v9 = 1;
      v10 |= 1u;
    }
    RtlpValidateHeap((__int64)HeapHandle, 0);
    v11 = (unsigned __int64)(a3 - 16);
    _m_prefetchw(a3 - 16);
    if ( *(a3 - 1) == 5 )
    {
      v11 -= 16LL * *(unsigned __int8 *)(v11 + 14);
    }
    if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v11, "RtlSetUserValueHeap") )
    {
      v8 = RtlSetUserValueHeap(HeapHandle, v10, a3, a4);
      RtlpValidateHeap((__int64)HeapHandle, 0);
    }
  }
  else
  {
    v8 = 0;
  }
  if ( v9 )
  {
    RtlLeaveCriticalSection(HeapHandle[44]);
  }
  return v8;
}
