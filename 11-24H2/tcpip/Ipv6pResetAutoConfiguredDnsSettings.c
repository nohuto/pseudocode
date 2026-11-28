/*
 * XREFs of Ipv6pResetAutoConfiguredDnsSettings @ 0x14009CD0C
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009CC94 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     Ipv6pNotifyRouterInformationChange @ 0x14003BC40 (Ipv6pNotifyRouterInformationChange.c)
 *     IppRemainingLifetime @ 0x14004BAF0 (IppRemainingLifetime.c)
 *     Ipv6pTraceRaDnsEvent @ 0x14009D804 (Ipv6pTraceRaDnsEvent.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x14009E130 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14009E438 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x1401316A0 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x140131868 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 */

void __fastcall Ipv6pResetAutoConfiguredDnsSettings(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v3; // r13
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  __int64 *v11; // r15
  __int64 *i; // rbx
  __int64 *v13; // r14
  __int64 *j; // rbx
  __int64 *k; // rbx
  __int64 *m; // rbx
  unsigned int v17; // eax
  __int64 v18; // r10
  unsigned int v19; // eax
  unsigned int v20; // r9d
  __int64 v21; // r8
  __int64 v22; // r9
  _QWORD v23[3]; // [rsp+60h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 1016);
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
    v9 = 0LL;
    if ( *(int *)(v2 + 8) >= 0 )
    {
      v10 = (_DWORD *)(v2 + 64);
      do
      {
        while ( *v10 )
          ;
        v9 = (unsigned int)(v9 + 1);
        v10 += 16;
      }
      while ( (int)v9 <= *(_DWORD *)(v2 + 8) );
    }
    v11 = (__int64 *)(v2 + 328);
    for ( i = *(__int64 **)(v2 + 328); i != v11; i = (__int64 *)*i )
    {
      v17 = IppRemainingLifetime(v6, *((_DWORD *)i + 5), *((_DWORD *)i + 4));
      *((_DWORD *)i + 4) = v17;
      if ( v17 > a2 )
      {
        *((_DWORD *)i + 4) = a2;
        v17 = a2;
      }
      *((_DWORD *)i + 5) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, (_DWORD)i + 48, (_DWORD)i + 72, v18, v17, v6, v6);
      if ( *((_DWORD *)i + 4) )
        Ipv6pRestartRouterDnsTimer(v2, i, (unsigned int)v6);
    }
    v13 = (__int64 *)(v2 + 344);
    for ( j = *(__int64 **)(v2 + 344); j != v13; j = (__int64 *)*j )
    {
      v19 = IppRemainingLifetime(v6, *((_DWORD *)j + 5), *((_DWORD *)j + 4));
      *((_DWORD *)j + 4) = v19;
      v20 = v19;
      if ( v19 > a2 )
      {
        *((_DWORD *)j + 4) = a2;
        v20 = a2;
      }
      *((_DWORD *)j + 5) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, (_DWORD)j + 48, 0, (__int64)(j + 9), v20, v6, v6);
      if ( *((_DWORD *)j + 4) )
        Ipv6pRestartRouterDnsTimer(v2, j, (unsigned int)v6);
    }
    for ( k = (__int64 *)*v11; k != v11; k = (__int64 *)*k )
    {
      if ( !*((_DWORD *)k + 4) )
      {
        Ipv6pTraceRaDnsEvent(3, a1, (_DWORD)k + 48, (_DWORD)k + 72, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v2, k, v21, v22);
        k = (__int64 *)(v2 + 328);
        v3 = 1;
      }
    }
    for ( m = (__int64 *)*v13; m != v13; m = (__int64 *)*m )
    {
      if ( !*((_DWORD *)m + 4) )
      {
        if ( (byte_1402339CC & 2) != 0 )
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            (_DWORD)m + 72,
            (_DWORD)m + 48,
            m + 6 != 0LL ? 0x10 : 0,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            m + 6 != 0LL ? 0x10 : 0,
            (__int64)(m + 6),
            0,
            0LL,
            (__int64)(m + 9),
            0);
        Ipv6pRemoveDNSSLEntryUnderLock(v2, m, v7, v8);
        m = (__int64 *)(v2 + 344);
        v3 = 1;
      }
    }
    if ( v3 )
    {
      v23[2] = 0LL;
      v23[0] = 1LL;
      v23[1] = 0LL;
      Ipv6pNotifyRouterInformationChange(a1, v9, (__int64)v23, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
