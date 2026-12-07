/*
 * XREFs of RtlDebugZeroHeap
 * Callers:
 *     RtlZeroHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlZeroHeap
 */

__int64 __fastcall RtlDebugZeroHeap(__int64 a1, int a2)
{
  char v4; // si
  ULONG v6; // ebx
  unsigned __int32 v7; // ebx

  v4 = 0;
  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
    return ((__int64 (__fastcall *)(__int64))qword_1801D1620)(a1);
  }
  if ( !RtlpCheckHeapSignature((_DWORD *)a1, "RtlZeroHeap") )
  {
    goto LABEL_7;
  }
  v6 = *(_DWORD *)(a1 + 116) | 0x10000000 | a2;
  if ( (v6 & 1) == 0 )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
    v4 = 1;
    v6 |= 1u;
  }
  if ( RtlpValidateHeap(a1, 0) )
  {
    v7 = RtlZeroHeap((HANDLE)a1, v6);
  }
  else
  {
LABEL_7:
    v7 = -1073741811;
  }
  if ( v4 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  return v7;
}
