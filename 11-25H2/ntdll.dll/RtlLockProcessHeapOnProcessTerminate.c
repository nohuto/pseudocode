/*
 * XREFs of RtlLockProcessHeapOnProcessTerminate
 * Callers:
 *     RtlExitUserProcess
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLockHeap
 *     RtlpAcquireDescriptorPseudoGlobalLockEx
 *     RtlpHpLockHeapForProcessCloneOrTerminate
 */

void RtlLockProcessHeapOnProcessTerminate()
{
  struct _PEB *v0; // rax
  _RTL_SRWLOCK *ProcessHeap; // rbx

  RtlEnterCriticalSection(&RtlpProcessHeapsLock);
  v0 = NtCurrentPeb();
  ProcessHeap = (_RTL_SRWLOCK *)v0->ProcessHeap;
  if ( ProcessHeap[2].0 == -571548178 )
  {
    RtlpAcquireDescriptorPseudoGlobalLockEx(ProcessHeap[7].Value, 0);
    RtlpHpLockHeapForProcessCloneOrTerminate(ProcessHeap);
  }
  else
  {
    RtlLockHeap(v0->ProcessHeap);
  }
}
