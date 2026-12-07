/*
 * XREFs of RtlpHpStackLoggingEnabled
 * Callers:
 *     RtlFreeHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpExtendedHeapInformationWorkerThread
 *     RtlpFreeNTHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeapSlow
 *     RtlpHpReAllocateHeapSlow
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpHpStackLoggingEnabled(__int64 a1)
{
  __int64 v1; // rax

  if ( (dword_1801D38F8 & 1) == 0 || (dword_1801D38F8 & 2) == 0 || !NtCurrentPeb()->ProcessHeap )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    v1 = *(_QWORD *)(a1 + 56);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
    {
      return 0LL;
    }
    v1 = *(_QWORD *)(a1 + 392);
  }
  return v1 && (*(_BYTE *)(v1 + 24) & 1) == 0;
}
