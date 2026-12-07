/*
 * XREFs of WheaRegisterInUsePageOfflineNotification
 * Callers:
 *     HvlRegisterWheaErrorNotification
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall WheaRegisterInUsePageOfflineNotification(PFN_IN_USE_PAGE_OFFLINE_NOTIFY Callback, PVOID Context)
{
  _QWORD *Pool2; // rax
  _QWORD *v6; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rax
  signed __int8 v9; // cf
  __int64 *v10; // rsi
  _QWORD *v11; // rax

  if ( !WheapInUsePageOfflineNotifyInit )
  {
    return STATUS_UNSUCCESSFUL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'aehW');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  Pool2[3] = Context;
  Pool2[2] = Callback;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = KeAbPreAcquire((__int64)&WheapInUsePageOfflineNotifyLock, 0LL, 0LL);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&WheapInUsePageOfflineNotifyLock, 0LL);
  v10 = v8;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(
      &WheapInUsePageOfflineNotifyLock,
      (char *)v8,
      (__int64)&WheapInUsePageOfflineNotifyLock);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  v11 = (_QWORD *)qword_140EEF168;
  if ( *(PVOID **)qword_140EEF168 != &WheapInUsePageOfflineNotifyList )
  {
    __fastfail(3u);
  }
  *v6 = &WheapInUsePageOfflineNotifyList;
  v6[1] = v11;
  *v11 = v6;
  qword_140EEF168 = (__int64)v6;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapInUsePageOfflineNotifyLock);
  KeLeaveCriticalRegion();
  return 0;
}
