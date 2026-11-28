/*
 * XREFs of Ipv6pRouterDiscoveryTimeout @ 0x14004412C
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x140045BA0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009773C (IppScheduleActiveReferenceProcessing.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1400D7658 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x140116B60 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x14012F46C (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     IppRouterAdvertisementTimeout @ 0x14012F634 (IppRouterAdvertisementTimeout.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // bp
  char v7; // r15
  __int64 v9; // rcx
  int v10; // esi
  int v11; // r8d
  __int64 v12; // rdi
  __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  __int128 v15; // [rsp+50h] [rbp-48h] BYREF

  v13 = 0LL;
  v3 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  v15 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v10 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    LOBYTE(v9) = a3;
    v7 = IppRouterAdvertisementTimeout(v9, a1, a2, &v13);
  }
  else
  {
    v6 = Ipv6pRouterSolicitationTimeout(a1, a2, &v15, &v13);
    if ( !v6 )
    {
      LOBYTE(v11) = 1;
      IppScheduleActiveReferenceProcessing(a1, 0, v11, 1, 2);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v12 = v13;
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, v13);
  }
  else if ( v6 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, &v15, v13);
  }
  if ( v12 )
    IppDereferenceLocalAddress(v12);
  if ( a3 || v10 && (int)(v10 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22852LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
