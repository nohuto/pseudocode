/*
 * XREFs of EtwpUnreferenceGuidEntry
 * Callers:
 *     EtwGetProviderIdFromHandle
 *     EtwpAddGuidEntry
 *     EtwpAddRegEntryToGroup
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpDeleteRegistrationObject
 *     EtwpEnableGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpFreeGuidEntry
 *     EtwpGetGuidList
 *     EtwpGetNextGuidEntry
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 *     EtwpUpdateGuidEnableInfo
 *     EtwUnregister
 *     NtTraceEvent
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     EtwpFreeGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall EtwpUnreferenceGuidEntry(_QWORD *BugCheckParameter2)
{
  __int64 v2; // rdi
  __int64 v4; // r9
  struct _KTHREAD *CurrentThread; // rax
  int v6; // r10d
  unsigned __int64 *v7; // rbp
  __int64 *v8; // rax
  __int64 *v9; // r14
  __int64 v10; // rcx
  _QWORD *v11; // rax

  v2 = _InterlockedDecrement64(BugCheckParameter2 + 4);
  if ( v2 )
  {
    if ( v2 < 0 )
    {
      KeBugCheckEx(0x11Du, 9uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
  }
  else
  {
    v4 = BugCheckParameter2[81];
    CurrentThread = KeGetCurrentThread();
    v6 = *((_DWORD *)BugCheckParameter2 + 11) ^ *((_DWORD *)BugCheckParameter2 + 12) ^ *((_DWORD *)BugCheckParameter2
                                                                                       + 13) ^ *((_DWORD *)BugCheckParameter2
                                                                                               + 10);
    --CurrentThread->KernelApcDisable;
    v7 = (unsigned __int64 *)(v4 + 768 + 56LL * (v6 & 0x3F));
    v8 = KeAbPreAcquire((__int64)v7, 0LL, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, (char *)v8, (__int64)v7);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    v10 = *BugCheckParameter2;
    if ( *(_QWORD **)(*BugCheckParameter2 + 8LL) != BugCheckParameter2
      || (v11 = (_QWORD *)BugCheckParameter2[1], (_QWORD *)*v11 != BugCheckParameter2) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    EtwpFreeGuidEntry(BugCheckParameter2);
  }
  return v2;
}
