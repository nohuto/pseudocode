/*
 * XREFs of Ipv6pRouterPref64Timeout @ 0x14019658C
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x140045B00 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     Ipv6pNotifyRouterInformationChange @ 0x14003BC40 (Ipv6pNotifyRouterInformationChange.c)
 *     TtFireTimerEx @ 0x1400472D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1400F2F50 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x140196254 (Ipv6pRemovePref64EntryUnderLock.c)
 *     Ipv6pTraceRaPref64Event @ 0x1401970A8 (Ipv6pTraceRaPref64Event.c)
 */

void __fastcall Ipv6pRouterPref64Timeout(__int64 *a1, unsigned int a2)
{
  __int64 v4; // r14
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int128 v10; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v11[2]; // [rsp+58h] [rbp-9h] BYREF
  int v12; // [rsp+68h] [rbp+7h]
  int v13; // [rsp+6Ch] [rbp+Bh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+88h] [rbp+27h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v15, 0, sizeof(v15));
  v10 = 0LL;
  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 47), &LockHandle);
  v4 = a1[127];
  if ( v4 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(a1[127], &v15);
    v5 = TtFireTimerEx(*(_QWORD *)(v4 + 392), a2, &v10);
    while ( 1 )
    {
      v6 = v10;
      if ( (__int128 *)v10 == &v10 )
        break;
      if ( *(__int128 **)(v10 + 8) != &v10 || (v7 = *(_QWORD *)v10, *(_QWORD *)(*(_QWORD *)v10 + 8LL) != (_QWORD)v10) )
        __fastfail(3u);
      *(_QWORD *)&v10 = *(_QWORD *)v10;
      *(_QWORD *)(v7 + 8) = &v10;
      v8 = v6 - 24;
      TtInitializeTimer(v6);
      Ipv6pTraceRaPref64Event(
        3,
        (_DWORD)a1,
        v8 + 48,
        v8 + 64,
        *(_BYTE *)(v8 + 80),
        *(_DWORD *)(v8 + 16),
        *(_DWORD *)(v8 + 20),
        a2);
      Ipv6pRemovePref64EntryUnderLock(v4, (__int64 *)v8);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v5 )
    {
      v11[1] = 0LL;
      v12 = 0;
      v11[0] = 1LL;
      v13 = 844;
      Ipv6pNotifyRouterInformationChange((__int64)a1, v9, (__int64)v11, 2);
      *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22912LL) += v5;
      IppTimerProtocolTimersProcessed += v5;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
