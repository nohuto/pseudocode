/*
 * XREFs of RtlDebugSizeHeap
 * Callers:
 *     RtlSizeHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlSizeHeap
 */

SIZE_T __fastcall RtlDebugSizeHeap(unsigned __int64 a1, int a2, char *a3)
{
  char v6; // r14
  SIZE_T v7; // rdi
  ULONG v8; // esi
  unsigned __int64 v9; // rdx

  v6 = 0;
  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
    return ((__int64 (__fastcall *)(unsigned __int64))qword_1801D1610)(a1);
  }
  v7 = -1LL;
  if ( RtlpCheckHeapSignature((_DWORD *)a1, "RtlSizeHeap") )
  {
    v8 = *(_DWORD *)(a1 + 116) | 0x10000000 | a2;
    if ( (v8 & 1) == 0 )
    {
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      v8 |= 1u;
      v6 = 1;
    }
    RtlpValidateHeap(a1, 0);
    v9 = (unsigned __int64)(a3 - 16);
    _m_prefetchw(a3 - 16);
    if ( *(a3 - 1) == 5 )
    {
      v9 -= 16LL * *(unsigned __int8 *)(v9 + 14);
    }
    if ( RtlpValidateHeapEntry(a1, v9, "RtlSizeHeap") )
    {
      v7 = RtlSizeHeap((HANDLE)a1, v8, a3);
    }
  }
  else
  {
    v7 = 0LL;
  }
  if ( v6 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  return v7;
}
