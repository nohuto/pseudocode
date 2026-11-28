/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x140195D78
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x14004AA90 (IppFindLinkLocalUnicastAddress.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x140066EC0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppTraceNeighborDiscovery @ 0x1400DC118 (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196A74 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *updated; // r12
  __int64 v4; // r14
  IN6_ADDR *v5; // r15
  struct _NET_BUFFER *v7; // r13
  int v8; // ebx
  __int64 v9; // rdi
  unsigned __int8 v10; // cl
  bool v11; // zf
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // eax
  _LIST_ENTRY *v14; // r13
  _LIST_ENTRY **NeighborUnderLock; // rax
  volatile signed __int64 *v16; // rbx
  unsigned __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 LinkLocalUnicastAddress; // rbx
  __int64 v20; // rcx
  unsigned __int8 v21; // [rsp+48h] [rbp-49h]
  const UCHAR *v22; // [rsp+50h] [rbp-41h] BYREF
  _LIST_ENTRY *v23; // [rsp+58h] [rbp-39h]
  __int64 v24; // [rsp+60h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v27[32]; // [rsp+98h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  updated = 0LL;
  v4 = *(_QWORD *)(a2 + 216);
  v5 = *(IN6_ADDR **)(a2 + 24);
  v24 = a1;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  v8 = 44;
  v9 = *(_QWORD *)(v4 + 8);
  v10 = *(_BYTE *)(*(_QWORD *)(v9 + 48) + 2LL);
  v22 = 0LL;
  v11 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v23 = *(_LIST_ENTRY **)(a2 + 224);
  v21 = v10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v26, 0, sizeof(v26));
  if ( !v11 || (*(_BYTE *)(a2 + 187) & 1) != 0 )
  {
    v8 = 42;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) != 0xFF )
  {
    v8 = 17;
LABEL_44:
    v20 = v24;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
    LogIcmpReceiveDrop(
      (int)&Ipv6Global,
      133,
      *(_BYTE *)(v20 + 1),
      v8,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (_QWORD *)a2,
      8,
      -536854039);
    return;
  }
  if ( *(_BYTE *)(v24 + 1) )
  {
    v8 = 18;
    goto LABEL_44;
  }
  NetioAdvanceNetBuffer(v7, 8u);
  LOBYTE(v12) = (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 0x210) == 0x10 && v21;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v7, 1LL, v12, v21, &v22, v27);
  if ( NdLinkLayerOptionAddress == -1073741811 )
  {
    v8 = 21;
  }
  else if ( NdLinkLayerOptionAddress == -1073741285 )
  {
    v8 = 27;
  }
  NetioRetreatNetBuffer(v7, 8u, 0);
  if ( v8 != 44 )
    goto LABEL_44;
  if ( IN6_IS_ADDR_UNSPECIFIED(v5) && (v22 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 2) == 0) )
  {
    v8 = 10;
    goto LABEL_44;
  }
  if ( (byte_1402339C8 & 0x10) != 0 )
    IppTraceNeighborDiscovery(v9, (__int128 *)v5, **(__int128 ***)(v4 + 16), 16);
  RtlAcquireWriteLock(v9 + 376, &LockHandle);
  if ( (*(_BYTE *)(v9 + 392) & 2) != 0 )
  {
    if ( IN6_IS_ADDR_UNSPECIFIED(v5) || !v22 )
    {
      v14 = v23;
    }
    else
    {
      RtlAcquireWriteLockAtDpcLevel(v9 + 296, &v26);
      v14 = v23;
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64 *)v9, v23, v5, 1);
      v16 = (volatile signed __int64 *)NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v22, 0, 0, 0);
        IppDereferenceNeighbor(v16);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v26);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 2) != 0 )
    {
      v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v18 = v17 + 1;
      *(_DWORD *)(v9 + 476) = v17 + 1;
      if ( (_DWORD)v17 == -1 )
      {
        *(_DWORD *)(v9 + 476) = 1;
        v18 = 1;
      }
      IppTimerUpdateNextExpirationTick(v17, v18);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( *(_DWORD *)(v4 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v4 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
        LinkLocalUnicastAddress = v4;
      else
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v9);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface(v14, LinkLocalUnicastAddress, v5);
        if ( LinkLocalUnicastAddress != v4 )
          IppDereferenceLocalAddress(LinkLocalUnicastAddress);
      }
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
    if ( updated )
      IppFragmentPackets((__int64)&Ipv6Global, updated);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  }
}
