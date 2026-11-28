/*
 * XREFs of Ipv6pRouterDnsTimeout @ 0x14004454C
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x140045BA0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     Ipv6pNotifyRouterInformationChange @ 0x14003BC40 (Ipv6pNotifyRouterInformationChange.c)
 *     TtFireTimerEx @ 0x140047370 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14009E7F8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x140131830 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1401319F8 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 */

void __fastcall Ipv6pRouterDnsTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rbx
  int v6; // edx
  _DWORD *v7; // rcx
  int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int128 v15; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v16[2]; // [rsp+78h] [rbp+7h] BYREF
  int v17; // [rsp+88h] [rbp+17h]
  int v18; // [rsp+8Ch] [rbp+1Bh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+1Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+A8h] [rbp+37h] BYREF

  v2 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v20, 0, sizeof(v20));
  v15 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v5 = *(_QWORD *)(a1 + 1016);
  if ( v5 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)(a1 + 1016), &v20);
    v6 = 0;
    if ( *(int *)(v5 + 8) >= 0 )
    {
      v7 = (_DWORD *)(v5 + 64);
      do
      {
        while ( *v7 )
          ;
        ++v6;
        v7 += 16;
      }
      while ( v6 <= *(_DWORD *)(v5 + 8) );
    }
    v8 = TtFireTimerEx(*(_QWORD *)(v5 + 360), a2, &v15);
    while ( 1 )
    {
      v9 = v15;
      if ( (__int128 *)v15 == &v15 )
        break;
      if ( *(__int128 **)(v15 + 8) != &v15 || (v11 = *(_QWORD *)v15, *(_QWORD *)(*(_QWORD *)v15 + 8LL) != (_QWORD)v15) )
        __fastfail(3u);
      *(_QWORD *)&v15 = *(_QWORD *)v15;
      *(_QWORD *)(v11 + 8) = &v15;
      v12 = v9 - 24;
      TtInitializeTimer(v9);
      v14 = v12 + 48;
      if ( *(_BYTE *)(v12 + 64) == 25 )
      {
        if ( (byte_1402338AC & 2) != 0 )
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            v14 != 0 ? 0x10 : 0,
            v12 + 72,
            v12 != -72 ? 0x10 : 0,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            v14 != 0 ? 0x10 : 0,
            v12 + 48,
            v12 != -72 ? 0x10 : 0,
            v12 + 72,
            0LL,
            0);
        Ipv6pRemoveRDNSSEntryUnderLock(v5, v12, v13, v14);
      }
      else
      {
        if ( (byte_1402338AC & 2) != 0 )
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            v12 + 72,
            v14 != 0 ? 0x10 : 0,
            v13,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            v14 != 0 ? 0x10 : 0,
            v12 + 48,
            0,
            0LL,
            v12 + 72,
            0);
        Ipv6pRemoveDNSSLEntryUnderLock(v5, v12, v13, v14);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v8 )
    {
      v16[1] = 0LL;
      v17 = 0;
      v18 = 0;
      v16[0] = 1LL;
      Ipv6pNotifyRouterInformationChange(a1, v10, (__int64)v16, 1);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22908LL) += v8;
      IppTimerProtocolTimersProcessed += v8;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
