/*
 * XREFs of ExpShutdownWorkerFactory
 * Callers:
 *     ExpCloseWorkerFactory
 *     NtShutdownWorkerFactory
 * Callees:
 *     ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 *     ExpLeaveWorkerFactoryAwayMode
 *     Feature_3980109113__private_IsEnabledDeviceUsageNoInline
 *     IoSetIoCompletionEx3
 *     KeAcquireInStackQueuedSpinLock
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KeReleaseInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

char __fastcall ExpShutdownWorkerFactory(char *Object)
{
  KSPIN_LOCK *v2; // rcx
  PVOID *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  char v6; // si
  int IsEnabledDeviceUsageNoInline; // eax
  char *v8; // rcx
  char result; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)*((_QWORD *)Object + 2);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v2, &LockHandle);
  v3 = (PVOID *)(Object + 72);
  v4 = 4LL;
  *((_DWORD *)Object + 102) = *((_DWORD *)Object + 102) & 0xFFFFFFF8 | 4;
  do
  {
    if ( *v3 )
    {
      ObfDereferenceObjectWithTag(*v3, 'tlfD');
      *v3 = 0LL;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( (*((_DWORD *)Object + 102) & 0x200) != 0 )
  {
    ExpLeaveWorkerFactoryAwayMode(Object);
  }
  if ( *((char **)Object + 74) == Object + 424
    && KiDeregisterObjectWaitBlock((volatile signed __int32 *)Object + 106, (struct _KWAIT_BLOCK *)(Object + 560)) )
  {
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  *(_BYTE *)(*((_QWORD *)Object + 2) + 33LL) = 1;
  v5 = *((_QWORD *)Object + 2);
  *((_DWORD *)Object + 95) = 0;
  *((_DWORD *)Object + 94) = 0;
  if ( !*(_DWORD *)(v5 + 28) || *(_BYTE *)(v5 + 32) )
  {
    v6 = 0;
  }
  else
  {
    *(_BYTE *)(v5 + 32) = 1;
    v6 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IsEnabledDeviceUsageNoInline = Feature_3980109113__private_IsEnabledDeviceUsageNoInline();
  v8 = Object + 424;
  if ( IsEnabledDeviceUsageNoInline )
  {
    result = KeDisableTimer2((__int64)v8, 1, 1, 0LL);
  }
  else
  {
    result = KeCancelTimer2((__int64)v8, 0LL);
  }
  if ( v6 )
  {
    return IoSetIoCompletionEx3(
             *(_QWORD *)(*((_QWORD *)Object + 2) + 8LL),
             0LL,
             0LL,
             0,
             0LL,
             0,
             *(_BYTE **)(*((_QWORD *)Object + 2) + 16LL),
             0,
             0);
  }
  return result;
}
