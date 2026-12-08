/*
 * XREFs of WheapCallInUsePageNotificationCallbacks
 * Callers:
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheaLogInternalEvent
 */

__int64 __fastcall WheapCallInUsePageNotificationCallbacks(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        PWHEA_RECOVERY_CONTEXT a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  signed __int8 v10; // cf
  __int64 *v11; // rdi
  PVOID *v12; // rdi
  unsigned int v13; // r14d
  _WHEA_RECOVERY_CONTEXT_ACTION_TAKEN *p_ActionTaken; // rsi
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+38h] [rbp-48h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-18h]

  v17 = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  v16 = 0LL;
  if ( WheapInUsePageOfflineNotifyInit != 1 )
  {
    return 3221225473LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = KeAbPreAcquire((__int64)&WheapInUsePageOfflineNotifyLock, 0LL);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&WheapInUsePageOfflineNotifyLock, 0LL);
  v11 = v9;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(
      &WheapInUsePageOfflineNotifyLock,
      (char *)v9,
      (__int64)&WheapInUsePageOfflineNotifyLock);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = (PVOID *)WheapInUsePageOfflineNotifyList;
  if ( WheapInUsePageOfflineNotifyList != &WheapInUsePageOfflineNotifyList )
  {
    do
    {
      a4->PageCount = a3;
      guard_dispatch_icall_no_overrides(a1);
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      v13 = 0;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      Entry.Header.Length = 56;
      Entry.Header.Id = WheaEventLogEntryIdPFANotifyCallbackAction;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 24;
      if ( a3 )
      {
        p_ActionTaken = &a4->PageInfo[0].ActionTaken;
        do
        {
          LODWORD(v16) = v13 + a1;
          *(_QWORD *)((char *)&v16 + 4) = *((unsigned int *)p_ActionTaken - 2);
          SHIDWORD(v16) = *p_ActionTaken;
          v17 = *((_QWORD *)p_ActionTaken + 1);
          WheaLogInternalEvent(&Entry);
          ++v13;
          p_ActionTaken += 6;
        }
        while ( v13 < a3 );
      }
      v12 = (PVOID *)*v12;
    }
    while ( v12 != &WheapInUsePageOfflineNotifyList );
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapInUsePageOfflineNotifyLock);
  KeLeaveCriticalRegion();
  return 0LL;
}
