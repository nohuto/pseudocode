/*
 * XREFs of RtlDebugSetUserFlagsHeap
 * Callers:
 *     RtlSetUserFlagsHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlSetUserFlagsHeap
 */

BOOLEAN __fastcall RtlDebugSetUserFlagsHeap(
        PRTL_CRITICAL_SECTION *HeapHandle,
        int a2,
        char *a3,
        ULONG a4,
        ULONG UserFlagsSet)
{
  BOOLEAN v9; // di
  char v10; // r14
  ULONG v11; // esi
  unsigned __int64 v12; // rdx

  v9 = 0;
  v10 = 0;
  if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
  {
    return ((__int64 (__fastcall *)(PRTL_CRITICAL_SECTION *))qword_1801D1600)(HeapHandle);
  }
  if ( ((UserFlagsSet | a4) & 0xFFFFF1FF) != 0 )
  {
    return 0;
  }
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlSetUserFlagsHeap") )
  {
    v11 = *((_DWORD *)HeapHandle + 29) | 0x10000000 | a2;
    if ( (v11 & 1) == 0 )
    {
      RtlEnterCriticalSection(HeapHandle[44]);
      v10 = 1;
      v11 |= 1u;
    }
    RtlpValidateHeap((__int64)HeapHandle, 0);
    v12 = (unsigned __int64)(a3 - 16);
    _m_prefetchw(a3 - 16);
    if ( *(a3 - 1) == 5 )
    {
      v12 -= 16LL * *(unsigned __int8 *)(v12 + 14);
    }
    if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v12, "RtlSetUserFlagsHeap") )
    {
      v9 = RtlSetUserFlagsHeap(HeapHandle, v11, a3, a4, UserFlagsSet);
      RtlpValidateHeap((__int64)HeapHandle, 0);
    }
  }
  if ( v10 )
  {
    RtlLeaveCriticalSection(HeapHandle[44]);
  }
  return v9;
}
