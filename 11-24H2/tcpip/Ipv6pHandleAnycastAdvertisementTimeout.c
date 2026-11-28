/*
 * XREFs of Ipv6pHandleAnycastAdvertisementTimeout @ 0x140044768
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x140045B00 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     TtFireTimerEx @ 0x1400472D0 (TtFireTimerEx.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400DAAE0 (Ipv6pSendNeighborAdvertisement.c)
 */

void __fastcall Ipv6pHandleAnycastAdvertisementTimeout(KSPIN_LOCK *a1, unsigned int a2)
{
  KSPIN_LOCK *v2; // rbx
  int v5; // edi
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  void *v9; // r15
  PVOID P[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v2 = a1 + 47;
  *(_OWORD *)P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 47, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(a1[89]) )
  {
    v5 = TtFireTimerEx(a1[89], a2, P);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    while ( 1 )
    {
      v6 = P[0];
      if ( P[0] == P )
        break;
      if ( *((PVOID **)P[0] + 1) != P || (v7 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
        __fastfail(3u);
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v7 + 8) = P;
      v8 = v6[6];
      v9 = (void *)v6[5];
      if ( (*(_BYTE *)(v8 + 56) & 0x20) == 0 )
        Ipv6pSendNeighborAdvertisement(v6[5], 0LL, v6 + 7, v6[6]);
      IppDereferenceLocalAddress(v8);
      IppDereferenceSubInterface(v9);
      ExFreePoolWithTag(v6, 0);
    }
    if ( v5 )
    {
      *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22844LL) += v5;
      IppTimerProtocolTimersProcessed += v5;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
