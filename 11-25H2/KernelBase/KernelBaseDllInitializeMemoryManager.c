/*
 * XREFs of KernelBaseDllInitializeMemoryManager @ 0x1800F8878
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

__int64 KernelBaseDllInitializeMemoryManager()
{
  __int64 result; // rax
  __int64 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  BaseHeap = NtCurrentPeb()->ProcessHeap;
  if ( !SystemRangeStart )
  {
    SystemInformation = 0LL;
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    SystemRangeStart = SystemInformation;
  }
  RtlInitializeHandleTable(0xFFFFu, 0x10u, &BaseHeapHandleTable);
  *(_QWORD *)&xmmword_1803B30A0 = BaseHeap;
  result = SystemRangeStart;
  qword_1803B30B0 = SystemRangeStart;
  *((_QWORD *)&xmmword_1803B30A0 + 1) = &BaseHeapHandleTable;
  return result;
}
