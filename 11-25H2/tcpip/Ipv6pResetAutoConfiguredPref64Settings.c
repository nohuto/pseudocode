/*
 * XREFs of Ipv6pResetAutoConfiguredPref64Settings @ 0x1401960AC
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009D054 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     Ipv6pNotifyRouterInformationChange @ 0x14003BC40 (Ipv6pNotifyRouterInformationChange.c)
 *     IppRemainingLifetime @ 0x14004BB90 (IppRemainingLifetime.c)
 *     RtlAcquireScalableWriteLock @ 0x1400C9F20 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x140196044 (Ipv6pRemovePref64EntryUnderLock.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x140196268 (Ipv6pRestartRouterPref64Timer.c)
 *     Ipv6pTraceRaPref64Event @ 0x140196E98 (Ipv6pTraceRaPref64Event.c)
 */

void __fastcall Ipv6pResetAutoConfiguredPref64Settings(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  char v3; // r12
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 *v8; // rsi
  __int64 i; // rbx
  unsigned int v10; // eax
  __int64 v11; // rbx
  char v12; // [rsp+20h] [rbp-68h]
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-38h]
  int v15; // [rsp+54h] [rbp-34h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 1016);
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    RtlAcquireScalableWriteLock(v2, &LockHandle);
    v8 = (__int64 *)(v2 + 376);
    for ( i = *(_QWORD *)(v2 + 376); (__int64 *)i != v8; i = *(_QWORD *)i )
    {
      v10 = IppRemainingLifetime(v6, *(_DWORD *)(i + 20), *(_DWORD *)(i + 16));
      *(_DWORD *)(i + 16) = v10;
      if ( v10 > a2 )
      {
        *(_DWORD *)(i + 16) = a2;
        v10 = a2;
      }
      v12 = *(_BYTE *)(i + 80);
      *(_DWORD *)(i + 20) = v6;
      Ipv6pTraceRaPref64Event(4, a1, i + 48, i + 64, v12, v10, v6, v6);
      if ( *(_DWORD *)(i + 16) )
        Ipv6pRestartRouterPref64Timer(v2, i, (unsigned int)v6);
    }
    v11 = *v8;
    if ( (__int64 *)*v8 != v8 )
    {
      do
      {
        if ( !*(_DWORD *)(v11 + 16) )
        {
          Ipv6pTraceRaPref64Event(3, a1, v11 + 48, v11 + 64, *(_BYTE *)(v11 + 80), 0, *(_DWORD *)(v11 + 20), v6);
          Ipv6pRemovePref64EntryUnderLock(v2, (__int64 *)v11);
          v11 = v2 + 376;
          v3 = 1;
        }
        v11 = *(_QWORD *)v11;
      }
      while ( (__int64 *)v11 != v8 );
      if ( v3 )
      {
        v13[1] = 0LL;
        v14 = 0;
        v13[0] = 1LL;
        v15 = 844;
        Ipv6pNotifyRouterInformationChange(a1, v7, (__int64)v13, 2);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
