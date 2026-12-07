/*
 * XREFs of Ipv6pRouterDiscoveryTimeout
 * Callers:
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppRouterAdvertisementTimeout
 *     IppScheduleActiveReferenceProcessing
 *     Ipv6pRouterSolicitationTimeout
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // bp
  char v7; // r15
  int v9; // esi
  PVOID *v10; // rdi
  PVOID *v11; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  IN6_ADDR v13; // [rsp+50h] [rbp-48h] BYREF

  v11 = 0LL;
  v3 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  v13 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
  {
    ;
  }
  v9 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v11);
  }
  else
  {
    v6 = Ipv6pRouterSolicitationTimeout(a1, a2, &v13, &v11);
    if ( !v6 )
    {
      IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1, 2);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v10 = v11;
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, (__int64)v11);
  }
  else if ( v6 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, &v13, (__int64)v11);
  }
  if ( v10 )
  {
    IppDereferenceLocalAddress((__int64)v10);
  }
  if ( a3 || v9 && v9 - a2 <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22852LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
