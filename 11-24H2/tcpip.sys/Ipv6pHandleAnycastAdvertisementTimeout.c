/*
 * XREFs of Ipv6pHandleAnycastAdvertisementTimeout
 * Callers:
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceSubInterface
 *     Ipv6pSendNeighborAdvertisement
 *     TtFireTimerEx
 */

void __fastcall Ipv6pHandleAnycastAdvertisementTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  int v5; // edi
  char *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  void *v9; // r15
  PVOID P[2]; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v2 = a1 + 376;
  *(_OWORD *)P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 712)) )
  {
    v5 = TtFireTimerEx(*(_QWORD *)(a1 + 712), a2, P);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    while ( 1 )
    {
      v6 = (char *)P[0];
      if ( P[0] == P )
      {
        break;
      }
      if ( *((PVOID **)P[0] + 1) != P || (v7 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      {
        __fastfail(3u);
      }
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v7 + 8) = P;
      v8 = *((_QWORD *)v6 + 6);
      v9 = (void *)*((_QWORD *)v6 + 5);
      if ( (*(_BYTE *)(v8 + 56) & 0x20) == 0 )
      {
        Ipv6pSendNeighborAdvertisement(*((_QWORD *)v6 + 5), 0LL, (IN6_ADDR *)(v6 + 56), *((_QWORD *)v6 + 6));
      }
      IppDereferenceLocalAddress(v8);
      IppDereferenceSubInterface(v9);
      ExFreePoolWithTag(v6, 0);
    }
    if ( v5 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22844LL) += v5;
      IppTimerProtocolTimersProcessed += v5;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
