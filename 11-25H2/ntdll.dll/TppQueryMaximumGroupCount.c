/*
 * XREFs of TppQueryMaximumGroupCount
 * Callers:
 *     TpInitializePackage
 * Callees:
 *     NtQuerySystemInformationEx
 *     RtlAllocateHeap
 *     RtlFreeHeap
 */

__int64 TppQueryMaximumGroupCount()
{
  unsigned __int16 v0; // di
  _WORD *Heap; // rbx
  ULONG SystemInformationLength; // eax
  NTSTATUS v3; // eax
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  int InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  ReturnLength = 0;
  v0 = 0;
  Heap = 0LL;
  for ( SystemInformationLength = 0; ; SystemInformationLength = ReturnLength )
  {
    InputBuffer = 4;
    v3 = NtQuerySystemInformationEx(
           SystemLogicalProcessorAndGroupInformation,
           &InputBuffer,
           4u,
           Heap,
           SystemInformationLength,
           &ReturnLength);
    if ( v3 >= 0 )
    {
      break;
    }
    if ( v3 != STATUS_INFO_LENGTH_MISMATCH )
    {
      goto LABEL_9;
    }
    if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, Heap);
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 786432) | 8, ReturnLength);
    if ( !Heap )
    {
      return v0;
    }
  }
  v0 = Heap[4];
LABEL_9:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, Heap);
  }
  return v0;
}
