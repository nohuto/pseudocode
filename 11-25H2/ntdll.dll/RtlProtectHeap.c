/*
 * XREFs of RtlProtectHeap
 * Callers:
 *     LdrEnsureMrdataHeapExists
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlGrowFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlSetProtectedPolicy
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpGetHeapProtection
 *     RtlpHpHeapProtect
 *     RtlpHpHeapValidateProtection
 *     RtlpProtectHeap
 */

void RtlProtectHeap(HANDLE HeapHandle, BOOLEAN MakeReadOnly)
{
  ULONG HeapProtection; // eax
  ULONG v5; // edx
  int v6; // eax

  if ( HeapHandle != NtCurrentPeb()->ProcessHeap
    && (*((_DWORD *)HeapHandle + 4) == -571548178 || (*((_DWORD *)HeapHandle + 29) & 0x1000000) == 0) )
  {
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
    {
      HeapProtection = RtlpHpHeapValidateProtection(
                         (__int64)HeapHandle,
                         (*((_DWORD *)HeapHandle + 5) & 0x40000000) != 0 ? 64 : 4,
                         (unsigned __int8)BYTE1(*(_QWORD *)HeapHandle),
                         *((_QWORD *)HeapHandle + 1));
    }
    else
    {
      HeapProtection = RtlpGetHeapProtection((__int64)HeapHandle, 1);
    }
    v5 = HeapProtection;
    if ( MakeReadOnly )
    {
      v6 = 2;
      if ( v5 == 64 )
      {
        v6 = 32;
      }
      v5 = v6;
    }
    if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
    {
      RtlpHpHeapProtect((__int64 *)HeapHandle, v5);
    }
    else
    {
      RtlpProtectHeap((__int64)HeapHandle, v5);
    }
    RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
  }
}
