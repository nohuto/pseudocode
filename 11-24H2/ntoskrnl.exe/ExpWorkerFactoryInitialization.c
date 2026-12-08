/*
 * XREFs of ExpWorkerFactoryInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     __security_check_cookie
 *     KeInitializeQueue
 *     KeRegisterObjectNotification
 *     memset_0
 *     ObCreateObjectType
 *     PsCreateSystemThread
 *     RtlRaiseStatus
 *     ZwClose
 */

__int64 ExpWorkerFactoryInitialization()
{
  int v0; // eax
  int ObjectType; // ebx
  HANDLE ThreadHandle; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v4[3]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v5; // [rsp+5Ch] [rbp-2Dh]
  int v6; // [rsp+6Ch] [rbp-1Dh]
  int v7; // [rsp+74h] [rbp-15h]
  int v8; // [rsp+7Ch] [rbp-Dh]
  char (__fastcall *v9)(__int64, char *, __int64, __int64); // [rsp+90h] [rbp+7h]
  void (__fastcall *v10)(PVOID *); // [rsp+98h] [rbp+Fh]

  v0 = ExpWorkerFactoryThreadCreationTimeoutInSeconds;
  ThreadHandle = 0LL;
  if ( ExpWorkerFactoryThreadCreationTimeoutInSeconds )
  {
    if ( (unsigned int)ExpWorkerFactoryThreadCreationTimeoutInSeconds > 0x258 )
    {
      v0 = 600;
      ExpWorkerFactoryThreadCreationTimeoutInSeconds = 600;
    }
  }
  else
  {
    v0 = 1;
    ExpWorkerFactoryThreadCreationTimeoutInSeconds = 1;
  }
  if ( ExpWorkerFactoryThreadIdleTimeoutInSeconds )
  {
    if ( (unsigned int)ExpWorkerFactoryThreadIdleTimeoutInSeconds > 0x258 )
    {
      ExpWorkerFactoryThreadIdleTimeoutInSeconds = 600;
    }
  }
  else
  {
    ExpWorkerFactoryThreadIdleTimeoutInSeconds = 1;
  }
  ExpWorkerFactoryDeferredMediumTimeout = -1200000LL;
  ExpWorkerFactoryDeferredLongTimeout = -10000000LL * v0;
  ExpWorkerFactoryDeferredShortTimeout.QuadPart = -300000LL;
  if ( ((unsigned __int8)&ExpWorkerFactoryThreadCreationList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  ExpWorkerFactoryThreadCreationList = 0LL;
  KeInitializeQueue(&ExpWorkerFactoryManagerQueue, 0);
  *(_QWORD *)&ExpWorkerFactoryThreadCreationTimer.Header.Lock = 9LL;
  ExpWorkerFactoryThreadCreationTimer.Header.WaitListHead.Blink = &ExpWorkerFactoryThreadCreationTimer.Header.WaitListHead;
  ExpWorkerFactoryThreadCreationTimer.Header.WaitListHead.Flink = &ExpWorkerFactoryThreadCreationTimer.Header.WaitListHead;
  ExpWorkerFactoryThreadCreationTimer.DueTime.QuadPart = 0LL;
  ExpWorkerFactoryThreadCreationTimer.Period = 0;
  ExpWorkerFactoryThreadCreationTimer.Processor = 0;
  KeRegisterObjectNotification(
    &ExpWorkerFactoryThreadCreationTimer,
    (__int64)&ExpWorkerFactoryManagerQueue,
    (__int64)&ExpWorkerFactoryThreadCreationBlock);
  ExpWorkerFactoryThreadCreationState = 0;
  memset_0(v4, 0, 0x78uLL);
  LOWORD(v4[0]) = 120;
  v9 = ExpCloseWorkerFactory;
  v4[2] = 256;
  v10 = ExpDeleteWorkerFactory;
  v7 = 512;
  v8 = 672;
  v5 = ExpWorkerFactoryMapping;
  v6 = 983295;
  ObjectType = ObCreateObjectType((const UNICODE_STRING *)&qword_140C8B560, v4, 0LL, &ExpWorkerFactoryObjectType);
  if ( ObjectType >= 0 )
  {
    ObjectType = PsCreateSystemThread(
                   &ThreadHandle,
                   0x1FFFFFu,
                   0LL,
                   0LL,
                   0LL,
                   (PKSTART_ROUTINE)ExpWorkerFactoryManagerThread,
                   0LL);
    if ( ObjectType >= 0 )
    {
      ZwClose(ThreadHandle);
    }
  }
  return (unsigned int)ObjectType;
}
