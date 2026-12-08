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
        char a2,
        unsigned int a3,
        PWHEA_RECOVERY_CONTEXT a4)
{
  char v6; // si
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rax
  __int64 v11; // rdx
  signed __int8 v12; // cf
  __int64 *v13; // rdi
  PVOID *v14; // rdi
  unsigned int v15; // r14d
  _WHEA_RECOVERY_CONTEXT_ACTION_TAKEN *p_ActionTaken; // rsi
  int v18; // [rsp+34h] [rbp-4Ch] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+38h] [rbp-48h] BYREF
  __int128 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+68h] [rbp-18h]

  v18 = 0;
  v21 = 0LL;
  v6 = a2;
  memset(&Entry, 0, sizeof(Entry));
  v20 = 0LL;
  if ( WheapInUsePageOfflineNotifyInit != 1 )
  {
    return 3221225473LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = KeAbPreAcquire((__int64)&WheapInUsePageOfflineNotifyLock, 0LL);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&WheapInUsePageOfflineNotifyLock, 0LL);
  v13 = v10;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx(
      &WheapInUsePageOfflineNotifyLock,
      (char *)v10,
      (__int64)&WheapInUsePageOfflineNotifyLock);
  }
  if ( v13 )
  {
    *((_BYTE *)v13 + 10) = 1;
  }
  v14 = (PVOID *)WheapInUsePageOfflineNotifyList;
  if ( WheapInUsePageOfflineNotifyList != &WheapInUsePageOfflineNotifyList )
  {
    do
    {
      v18 = 0;
      a4->PageCount = a3;
      LOBYTE(v11) = v6;
      guard_dispatch_icall_no_overrides(a1, v11, a4, &v18);
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      v15 = 0;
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
          LODWORD(v20) = v15 + a1;
          SDWORD1(v20) = *(p_ActionTaken - 2);
          DWORD2(v20) = v18;
          SHIDWORD(v20) = *p_ActionTaken;
          v21 = *((_QWORD *)p_ActionTaken + 1);
          WheaLogInternalEvent(&Entry);
          ++v15;
          p_ActionTaken += 6;
        }
        while ( v15 < a3 );
        v6 = a2;
      }
      v14 = (PVOID *)*v14;
    }
    while ( v14 != &WheapInUsePageOfflineNotifyList );
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapInUsePageOfflineNotifyLock);
  KeLeaveCriticalRegion();
  return 0LL;
}
