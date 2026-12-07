/*
 * XREFs of TpInitializePackage
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlCreateTagHeap
 *     TppQueryMaximumGroupCount
 */

NTSTATUS TpInitializePackage()
{
  ULONG TagHeap; // eax
  NTSTATUS result; // eax
  unsigned __int16 MaximumGroupCount; // ax
  struct _PEB *v3; // rax
  _DWORD SystemInformation[262]; // [rsp+20h] [rbp-418h] BYREF
  ULONG ReturnLength; // [rsp+440h] [rbp+8h] BYREF

  memset_thunk_772440563353939046(SystemInformation, 0, 0x408uLL);
  TagHeap = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, L"Threadpool!", L"Cleanup Group");
  ReturnLength = 0;
  TppHeapTag = TagHeap;
  result = NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 0x408u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( ReturnLength >= 4
      && (TppNumberNodes = SystemInformation[0] + 1,
          MaximumGroupCount = TppQueryMaximumGroupCount(),
          (TppMaximumGroups = MaximumGroupCount) != 0) )
    {
      v3 = NtCurrentPeb();
      v3->TppWorkerpListLock = 0LL;
      v3 = (struct _PEB *)((char *)v3 + 912);
      v3->Mutant = v3;
      *(_QWORD *)&v3->InheritedAddressSpace = v3;
      return 0;
    }
    else
    {
      return STATUS_INTERNAL_ERROR;
    }
  }
  return result;
}
