/*
 * XREFs of Ipv6pResetAutoConfiguredDnsSettings
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings
 * Callees:
 *     IppRemainingLifetime
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pRemoveDNSSLEntryUnderLock
 *     Ipv6pRemoveRDNSSEntryUnderLock
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pTraceRaDnsEvent
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 */

void __fastcall Ipv6pResetAutoConfiguredDnsSettings(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v3; // r13
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  __int64 *v9; // r15
  __int64 i; // rbx
  __int64 *v11; // r14
  __int64 j; // rbx
  __int64 k; // rbx
  __int64 m; // rbx
  unsigned int v15; // eax
  const char *v16; // r10
  unsigned int v17; // eax
  unsigned int v18; // r9d
  _QWORD v19[3]; // [rsp+60h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 1016);
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
    v7 = 0LL;
    if ( *(int *)(v2 + 8) >= 0 )
    {
      v8 = (_DWORD *)(v2 + 64);
      do
      {
        while ( *v8 )
        {
          ;
        }
        v7 = (unsigned int)(v7 + 1);
        v8 += 16;
      }
      while ( (int)v7 <= *(_DWORD *)(v2 + 8) );
    }
    v9 = (__int64 *)(v2 + 328);
    for ( i = *(_QWORD *)(v2 + 328); (__int64 *)i != v9; i = *(_QWORD *)i )
    {
      v15 = IppRemainingLifetime(v6, *(_DWORD *)(i + 20), *(_DWORD *)(i + 16));
      *(_DWORD *)(i + 16) = v15;
      if ( v15 > a2 )
      {
        *(_DWORD *)(i + 16) = a2;
        v15 = a2;
      }
      *(_DWORD *)(i + 20) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, i + 48, i + 72, v16, v15, v6, v6);
      if ( *(_DWORD *)(i + 16) )
      {
        Ipv6pRestartRouterDnsTimer(v2, i, v6);
      }
    }
    v11 = (__int64 *)(v2 + 344);
    for ( j = *(_QWORD *)(v2 + 344); (__int64 *)j != v11; j = *(_QWORD *)j )
    {
      v17 = IppRemainingLifetime(v6, *(_DWORD *)(j + 20), *(_DWORD *)(j + 16));
      *(_DWORD *)(j + 16) = v17;
      v18 = v17;
      if ( v17 > a2 )
      {
        *(_DWORD *)(j + 16) = a2;
        v18 = a2;
      }
      *(_DWORD *)(j + 20) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, j + 48, 0LL, (const char *)(j + 72), v18, v6, v6);
      if ( *(_DWORD *)(j + 16) )
      {
        Ipv6pRestartRouterDnsTimer(v2, j, v6);
      }
    }
    for ( k = *v9; (__int64 *)k != v9; k = *(_QWORD *)k )
    {
      if ( !*(_DWORD *)(k + 16) )
      {
        Ipv6pTraceRaDnsEvent(3, a1, k + 48, k + 72, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v2, (_QWORD *)k);
        k = v2 + 328;
        v3 = 1;
      }
    }
    for ( m = *v11; (__int64 *)m != v11; m = *(_QWORD *)m )
    {
      if ( !*(_DWORD *)(m + 16) )
      {
        if ( (unk_1402339CC & 2) != 0 )
        {
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            m + 72,
            m + 48,
            m != -48 ? 0x10 : 0,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            m != -48 ? 0x10 : 0,
            m + 48,
            0,
            0LL,
            (const char *)(m + 72),
            0);
        }
        Ipv6pRemoveDNSSLEntryUnderLock(v2, (_QWORD *)m);
        m = v2 + 344;
        v3 = 1;
      }
    }
    if ( v3 )
    {
      v19[2] = 0LL;
      v19[0] = 1LL;
      v19[1] = 0LL;
      Ipv6pNotifyRouterInformationChange(a1, v7, (__int64)v19, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
