/*
 * XREFs of Ipv4pRouterDiscoveryTimeout @ 0x140192934
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x140045D90 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400D7540 (IppGetNextSubInterfaceOnInterface.c)
 *     IppRouterAdvertisementTimeout @ 0x14012F634 (IppRouterAdvertisementTimeout.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x14019210C (Icmpv4RouterSolicitationTimeout.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x140192210 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x140192770 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 */

void __fastcall Ipv4pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  char v6; // r14
  char v7; // r12
  int v8; // esi
  const IN_ADDR *v9; // r8
  _QWORD *i; // r8
  _QWORD *NextSubInterfaceOnInterface; // rax
  _QWORD *v12; // r14
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &LockHandle);
  v8 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v14);
  else
    v6 = Icmpv4RouterSolicitationTimeout(a1, a2, &v14);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    v9 = &in4addr_allnodesonlink;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
      v9 = &in4addr_broadcast;
    Icmpv4SendRouterAdvertisementOnAllSubInterfaces(a1, v14, (__int64)v9);
  }
  else if ( v6 )
  {
    v15 = 0LL;
    for ( i = 0LL; ; i = v12 )
    {
      NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(a1, &v15, i);
      v12 = NextSubInterfaceOnInterface;
      if ( !NextSubInterfaceOnInterface )
        break;
      v15 = NextSubInterfaceOnInterface[2];
      Icmpv4SendRouterSolicitationOnSubInterface((__int64)NextSubInterfaceOnInterface, v14);
    }
  }
  if ( v14 )
    IppDereferenceLocalAddress(v14);
  if ( a3 || v8 && (int)(v8 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22852LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
