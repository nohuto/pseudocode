/*
 * XREFs of KernelBaseDllInitializeMemoryManager @ 0x180062950
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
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
  qword_1803B3EA0 = (__int64)BaseHeap;
  result = SystemRangeStart;
  qword_1803B3EB0 = SystemRangeStart;
  qword_1803B3EA8 = (__int64)&BaseHeapHandleTable;
  return result;
}
