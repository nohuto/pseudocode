/*
 * XREFs of RtlDebugGetUserInfoHeap
 * Callers:
 *     RtlGetUserInfoHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlGetUserInfoHeap
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 */

BOOLEAN __fastcall RtlDebugGetUserInfoHeap(
        PRTL_CRITICAL_SECTION *HeapHandle,
        int a2,
        char *a3,
        PVOID *a4,
        PULONG UserFlags)
{
  BOOLEAN UserInfoHeap; // di
  char v10; // r14
  ULONG v11; // esi
  unsigned __int64 v12; // rdx

  UserInfoHeap = 0;
  v10 = 0;
  if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
  {
    return ((__int64 (__fastcall *)(PRTL_CRITICAL_SECTION *))qword_1801D15F8)(HeapHandle);
  }
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlGetUserInfoHeap") )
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
    if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v12, "RtlGetUserInfoHeap") )
    {
      UserInfoHeap = RtlGetUserInfoHeap(HeapHandle, v11, a3, a4, UserFlags);
    }
  }
  else
  {
    UserInfoHeap = 0;
  }
  if ( v10 )
  {
    RtlLeaveCriticalSection(HeapHandle[44]);
  }
  return UserInfoHeap;
}
