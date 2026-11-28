/*
 * XREFs of IppSendDirect @ 0x1400D7C5C
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400D76CC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1400D7850 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400D7A00 (Ipv6pSendNeighborAdvertisement.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192284 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x140192770 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppSendDatagrams @ 0x140047B28 (IppSendDatagrams.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1400D7E14 (IppFindOrCreateNeighborWithoutType.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1400D89E4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void IppSendDirect(KSPIN_LOCK *a1, __int64 a2, volatile signed __int64 *NeighborWithoutType, ...)
{
  KSPIN_LOCK v4; // rdi
  __int64 v7; // rbx
  char v8; // r12
  char v9; // r15
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-D0h]
  _QWORD v12[26]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+160h] [rbp+58h] BYREF
  va_list va; // [rsp+160h] [rbp+58h]
  __int64 v15; // [rsp+168h] [rbp+60h]
  __int64 v16; // [rsp+170h] [rbp+68h]
  __int64 v17; // [rsp+178h] [rbp+70h]
  __int64 v18; // [rsp+180h] [rbp+78h]
  KSPIN_LOCK v19; // [rsp+188h] [rbp+80h]
  va_list va1; // [rsp+190h] [rbp+88h] BYREF

  va_start(va1, NeighborWithoutType);
  va_start(va, NeighborWithoutType);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v4 = v19;
  v19 = *a1;
  v7 = v13;
  v8 = 0;
  v9 = 0;
  memset(v12, 0, sizeof(v12));
  v11 = 0LL;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  if ( !NeighborWithoutType )
  {
    NeighborWithoutType = (volatile signed __int64 *)IppFindOrCreateNeighborWithoutType(a1, a2, v15);
    if ( !NeighborWithoutType )
      goto LABEL_6;
    v8 = 1;
  }
  if ( v7 )
  {
LABEL_5:
    LOWORD(v12[7]) = v16;
    v12[2] = v17;
    LOWORD(v12[6]) = 2;
    v12[3] = &IppSendDirectSessionState;
    v12[18] = v15;
    v12[0] = v4;
    v12[5] = NeighborWithoutType;
    v12[14] = v7;
    v12[19] = v19;
    LOBYTE(v12[23]) = 1;
    IppSendDatagrams(*(_QWORD *)(v19 + 40), (__int64)v12);
    goto LABEL_8;
  }
  KeAcquireInStackQueuedSpinLock(a1 + 47, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  while ( *((_DWORD *)a1 + 96) )
    ;
  *(_DWORD *)(v4 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, (__int64 *)va);
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  v7 = v13;
  if ( *(int *)(v4 + 140) >= 0 )
  {
    v9 = 1;
    goto LABEL_5;
  }
LABEL_6:
  if ( v4 )
    NetioDereferenceNetBufferList(v4, 0LL);
LABEL_8:
  if ( v8 )
    IppDereferenceNeighbor(NeighborWithoutType);
  if ( v9 )
    IppDereferenceLocalAddress(v7);
}
