/*
 * XREFs of FsRtlInitializeWorkerThread
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     KeInitializeQueue
 *     PsCreateSystemThread
 *     ZwClose
 */

NTSTATUS FsRtlInitializeWorkerThread()
{
  NTSTATUS v0; // ebx
  unsigned int i; // edi
  NTSTATUS result; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+10h] BYREF

  v0 = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  ThreadHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  for ( i = 0; i < 2; ++i )
  {
    KeInitializeQueue((PRKQUEUE)&FsRtlWorkerQueues + i, 0);
    result = PsCreateSystemThread(
               &ThreadHandle,
               0x1FFFFFu,
               &ObjectAttributes,
               0LL,
               0LL,
               (PKSTART_ROUTINE)FsRtlWorkerThread,
               (PVOID)i);
    v0 = result;
    if ( result < 0 )
    {
      return result;
    }
    ZwClose(ThreadHandle);
  }
  LOWORD(StackOverflowFallbackSerialEvent.Header.Lock) = 1;
  StackOverflowFallbackSerialEvent.Header.WaitListHead.Blink = &StackOverflowFallbackSerialEvent.Header.WaitListHead;
  StackOverflowFallbackSerialEvent.Header.WaitListHead.Flink = &StackOverflowFallbackSerialEvent.Header.WaitListHead;
  result = v0;
  StackOverflowFallbackSerialEvent.Header.Size = 6;
  StackOverflowFallbackSerialEvent.Header.SignalState = 1;
  return result;
}
