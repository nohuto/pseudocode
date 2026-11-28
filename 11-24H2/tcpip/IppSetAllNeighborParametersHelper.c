/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x140120628
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x140118400 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x14011D060 (Ipv6pInitializeSubInterface.c)
 *     IpSetAllNeighborParameters @ 0x140120420 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppFindNeighborUnderNSLock @ 0x14000DE00 (IppFindNeighborUnderNSLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppSetNeighborCacheable @ 0x140043F34 (IppSetNeighborCacheable.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppResetNeighborUnderLock @ 0x140099920 (IppResetNeighborUnderLock.c)
 *     IppUpdateNeighborState @ 0x140099E48 (IppUpdateNeighborState.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D6980 (INET_IS_ADDR_LOOPBACK.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400DB104 (IppUpdateAddressTypeUnderLock.c)
 *     IppUpdateNeighborAddress @ 0x140116CD0 (IppUpdateNeighborAddress.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, const void *a2, const void *a3, int a4)
{
  volatile signed __int32 *v4; // rsi
  __int64 v8; // r13
  _LIST_ENTRY **NeighborUnderLock; // rbx
  _QWORD *updated; // r12
  int v11; // edi
  int v12; // edi
  unsigned int v13; // edi
  _LIST_ENTRY **v14; // rax
  __int64 v15; // rdx
  int v16; // r8d
  _LIST_ENTRY **v17; // rax
  int v18; // edi
  _LIST_ENTRY **v19; // rax
  _LIST_ENTRY *v20; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  char v22; // cl
  unsigned int v24; // [rsp+30h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  KIRQL v26; // [rsp+90h] [rbp+8h] BYREF
  const void *v27; // [rsp+A0h] [rbp+18h]

  v27 = a3;
  v4 = *(volatile signed __int32 **)(a1 + 8);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v24 = (*(__int64 (__fastcall **)(const void *))(v8 + 176))(a2);
  NeighborUnderLock = 0LL;
  updated = 0LL;
  v26 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v24 - 1 > 3 || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v8 + 28), (__int64)a2) )
    return 3221225485LL;
  RtlAcquireReadLock(v4 + 94, &v26);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4 + 37, &LockHandle);
  while ( *((_DWORD *)v4 + 76) )
    ;
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 81) & 1) == 0 )
      goto LABEL_31;
LABEL_24:
    if ( (*((_BYTE *)NeighborUnderLock + 81) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        (__int64)NeighborUnderLock,
        v27,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(*((_QWORD *)v4 + 6) + 2LL));
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, (const UCHAR *)v27, 1, 1, 0);
      IppUpdateNeighborState((__int64)NeighborUnderLock, 6);
      v22 = *((_BYTE *)NeighborUnderLock + 81);
      if ( (v22 & 1) == 0 && (v22 & 8) != 0 )
        IppSetNeighborCacheable((__int64)NeighborUnderLock, 0);
      *((_BYTE *)NeighborUnderLock + 81) |= 1u;
    }
    goto LABEL_30;
  }
  v11 = a4 - 1;
  if ( !v11 )
  {
    v17 = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v17;
    if ( v17 )
    {
      if ( (*((_BYTE *)v17 + 81) & 1) != 0 )
      {
        v13 = -1073741270;
        goto LABEL_32;
      }
      goto LABEL_24;
    }
    goto LABEL_15;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_15:
    v18 = IppUpdateAddressTypeUnderLock((__int64)v4, (__int64)a2, v24);
    if ( v18 == 1 && (v19 = IppFindNeighborUnderNSLock(v4, 0LL, a2), (NeighborUnderLock = v19) != 0LL) )
    {
      v20 = v19[2];
      if ( v20 != (_LIST_ENTRY *)a1 )
      {
        IppDereferenceSubInterface(v20);
        NeighborUnderLock[2] = (_LIST_ENTRY *)a1;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 64)) <= 1 )
          __fastfail(0xEu);
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64 *)v4, (_LIST_ENTRY *)a1, a2, v18);
      if ( !NeighborUnderLock )
      {
        v13 = -1073741670;
        goto LABEL_32;
      }
    }
    goto LABEL_24;
  }
  if ( v12 == 1 )
  {
    v14 = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v14;
    if ( v14 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v14);
      IppResetNeighborUnderLock((char *)NeighborUnderLock, 1, 0, 0x41u);
      IppInvalidateDestinationCache(*(_QWORD *)v4, v15, v16);
      NeighborUnderLock = 0LL;
LABEL_30:
      v13 = 0;
      goto LABEL_32;
    }
LABEL_31:
    v13 = -1073741275;
    goto LABEL_32;
  }
  v13 = -1073741811;
LABEL_32:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlReleaseReadLock((__int64)(v4 + 94), v26);
  if ( NeighborUnderLock )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*(_QWORD *)v4 + 40LL), updated);
  }
  return v13;
}
