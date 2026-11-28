/*
 * XREFs of BasepUnInitComputerNameCache @ 0x180110A6C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( qword_1803B3F00 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_1803B3F00);
    qword_1803B3F00 = 0LL;
  }
  return RtlDeleteCriticalSection(&stru_1803B3F10);
}
