/*
 * XREFs of Ipv4pRouterDiscoveryTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 * Callees:
 *     Icmpv4RouterSolicitationTimeout
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces
 *     Icmpv4SendRouterSolicitationOnSubInterface
 *     IppDereferenceLocalAddress
 *     IppGetNextSubInterfaceOnInterface
 *     IppRouterAdvertisementTimeout
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall Ipv4pRouterDiscoveryTimeout(__int64 a1, int a2, char a3)
{
  char v6; // r14
  char v7; // r12
  int v8; // esi
  IN_ADDR *v9; // r8
  _QWORD *i; // r8
  _QWORD *NextSubInterfaceOnInterface; // rax
  _QWORD *v12; // r14
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID *v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &LockHandle);
  v8 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v14);
  }
  else
  {
    v6 = Icmpv4RouterSolicitationTimeout(a1, a2, (__int64 *)&v14);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    v9 = (IN_ADDR *)&in4addr_allnodesonlink;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
    {
      v9 = (IN_ADDR *)&in4addr_broadcast;
    }
    Icmpv4SendRouterAdvertisementOnAllSubInterfaces(a1, (__int64)v14, v9);
  }
  else if ( v6 )
  {
    v15 = 0LL;
    for ( i = 0LL; ; i = v12 )
    {
      NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(a1, &v15, i);
      v12 = NextSubInterfaceOnInterface;
      if ( !NextSubInterfaceOnInterface )
      {
        break;
      }
      v15 = NextSubInterfaceOnInterface[2];
      Icmpv4SendRouterSolicitationOnSubInterface((__int64)NextSubInterfaceOnInterface, (__int64)v14);
    }
  }
  if ( v14 )
  {
    IppDereferenceLocalAddress((__int64)v14);
  }
  if ( a3 || v8 && v8 - a2 <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22852LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
