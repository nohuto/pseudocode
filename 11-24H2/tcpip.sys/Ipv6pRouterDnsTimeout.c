/*
 * XREFs of Ipv6pRouterDnsTimeout
 * Callers:
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pRemoveDNSSLEntryUnderLock
 *     Ipv6pRemoveRDNSSEntryUnderLock
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 *     TtFireTimerEx
 *     TtInitializeTimer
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
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int128 v17; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp+7h] BYREF
  int v19; // [rsp+88h] [rbp+17h]
  int v20; // [rsp+8Ch] [rbp+1Bh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+1Fh] BYREF
  _KLOCK_QUEUE_HANDLE v22; // [rsp+A8h] [rbp+37h] BYREF

  v2 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v22, 0, sizeof(v22));
  v17 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  v5 = *(_QWORD *)(a1 + 1016);
  if ( v5 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)(a1 + 1016), &v22);
    v6 = 0;
    if ( *(int *)(v5 + 8) >= 0 )
    {
      v7 = (_DWORD *)(v5 + 64);
      do
      {
        while ( *v7 )
        {
          ;
        }
        ++v6;
        v7 += 16;
      }
      while ( v6 <= *(_DWORD *)(v5 + 8) );
    }
    v8 = TtFireTimerEx(*(_QWORD *)(v5 + 360), a2, &v17);
    while ( 1 )
    {
      v9 = v17;
      if ( (__int128 *)v17 == &v17 )
      {
        break;
      }
      if ( *(__int128 **)(v17 + 8) != &v17 || (v11 = *(_QWORD *)v17, *(_QWORD *)(*(_QWORD *)v17 + 8LL) != (_QWORD)v17) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v17 = *(_QWORD *)v17;
      *(_QWORD *)(v11 + 8) = &v17;
      v12 = v9 - 24;
      TtInitializeTimer(v9);
      v14 = v12 + 48;
      if ( *(_BYTE *)(v12 + 64) == 25 )
      {
        if ( (unk_1402339CC & 2) != 0 )
        {
          v16 = v14 != 0 ? 0x10 : 0;
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            v16,
            v12 + 72,
            v12 != -72 ? 0x10 : 0,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            v16,
            v12 + 48,
            v12 != -72 ? 0x10 : 0,
            v12 + 72,
            0LL,
            0);
        }
        Ipv6pRemoveRDNSSEntryUnderLock(v5, (_QWORD *)v12);
      }
      else
      {
        if ( (unk_1402339CC & 2) != 0 )
        {
          v15 = v14 != 0 ? 0x10 : 0;
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            v12 + 72,
            v15,
            v13,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            v15,
            v12 + 48,
            0,
            0LL,
            (const char *)(v12 + 72),
            0);
        }
        Ipv6pRemoveDNSSLEntryUnderLock(v5, (_QWORD *)v12);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v8 )
    {
      v18[1] = 0LL;
      v19 = 0;
      v20 = 0;
      v18[0] = 1LL;
      Ipv6pNotifyRouterInformationChange(a1, v10, (__int64)v18, 1);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22908LL) += v8;
      IppTimerProtocolTimersProcessed += v8;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
