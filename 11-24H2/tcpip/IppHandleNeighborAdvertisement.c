/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1400D6560
 * Callers:
 *     Ipv6pHandleNeighborAdvertisement @ 0x1400D6118 (Ipv6pHandleNeighborAdvertisement.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1400D63B0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 * Callees:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppFindNeighborUnderNSLock @ 0x14000DE00 (IppFindNeighborUnderNSLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14000FE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14009D644 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppInterfaceDadEnabled @ 0x1400D4954 (IppInterfaceDadEnabled.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D6980 (INET_IS_ADDR_LOOPBACK.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1400D6F44 (IppCreateAndInitializeNeighbor.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppTraceNeighborDiscovery @ 0x1400DC118 (IppTraceNeighborDiscovery.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1400F2F50 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppNotifyNeighborResolution @ 0x14012CE18 (IppNotifyNeighborResolution.c)
 *     IppNotifyDad @ 0x140131AA4 (IppNotifyDad.c)
 *     IppInvalidateRouter @ 0x140132194 (IppInvalidateRouter.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, const void *a2, IN_ADDR *a3, char a4, _DWORD *a5)
{
  _LIST_ENTRY *Blink; // r14
  __int64 v9; // r13
  __int64 (__fastcall *v10)(__int16 *); // rax
  int v11; // eax
  __int64 v12; // rdx
  PVOID *AddressOnInterface; // rsi
  char v14; // di
  _LIST_ENTRY **NeighborUnderNSLock; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  _LIST_ENTRY *Flink; // rcx
  _QWORD *updated; // r15
  char v21; // al
  _LIST_ENTRY **v22; // rax
  unsigned int v23; // edi
  _LIST_ENTRY *v24; // rax
  int v25; // eax
  _BYTE *v26; // rcx
  __int64 v27; // rcx
  int v28; // edi
  int ExternalScopeId; // eax
  unsigned __int8 v30; // r9
  size_t Size; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v33; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v34; // [rsp+72h] [rbp-8Eh]
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v40[32]; // [rsp+D8h] [rbp-28h] BYREF

  Blink = a1->Blink;
  v9 = (__int64)Blink->Flink[2].Blink;
  v34 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v33 = BYTE2(Blink[3].Flink->Flink);
  *(_QWORD *)&v38.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a5 = 0;
  v38.LockQueue = 0LL;
  v10 = *(__int64 (__fastcall **)(__int16 *))(v9 + 176);
  if ( v10 == Ipv6AddressType )
    v11 = Ipv6AddressType((__int16 *)a3);
  else
    v11 = v10((__int16 *)a3);
  if ( (unsigned int)(v11 - 1) > 1 || (unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v9 + 28), a3) )
  {
    *a5 = 983;
    return;
  }
  if ( (byte_1402339C8 & 0x10) != 0 )
    IppTraceNeighborDiscovery(Blink, v12, a3, 14LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Blink[23].Blink, &LockHandle);
  while ( LODWORD(Blink[24].Flink) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(Blink, &a3->S_un.S_un_b.s_b1);
  if ( AddressOnInterface )
  {
    if ( IppInterfaceDadEnabled((__int64)Blink)
      && *((_DWORD *)AddressOnInterface + 6) == 1
      && (!a2 || memcmp(&Blink[3].Flink[19], a2, v33))
      && ((a4 & 0x20) != 0 && *((_WORD *)AddressOnInterface + 68) || *((_DWORD *)AddressOnInterface + 26) == 1) )
    {
      if ( *((_BYTE *)AddressOnInterface + 60) != 36 )
      {
        v28 = BYTE2(Blink[3].Flink->Flink);
        ExternalScopeId = IppGetExternalScopeId(Blink, a3);
        LODWORD(Size) = v28;
        IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
      }
      if ( (byte_1402339C4 & 0x10) != 0 )
      {
        v30 = 0;
        if ( a2 )
          v30 = BYTE2(Blink[3].Flink->Flink);
        if ( (int *)v9 == &Ipv4Global )
        {
          if ( dword_140229424 && (!TcpipTraceFiltersExist || (BYTE4(Blink[24].Blink) & 2) != 0) )
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_DAD_FAILED_V1,
              v30,
              (int)Blink->Blink,
              *(const char **)(v9 + 8),
              v32,
              v30,
              (__int64)a2,
              0,
              **(_DWORD **)AddressOnInterface[2],
              0LL,
              4,
              (char)Blink->Flink->Flink);
        }
        else if ( dword_140229424
               && (!TcpipTraceFiltersExist || (BYTE4(Blink[24].Blink) & 2) != 0)
               && (byte_1402339C4 & 0x10) != 0 )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_DAD_FAILED_V1,
            *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
            (int)Blink->Blink,
            *(const char **)(v9 + 8),
            v32,
            v30,
            (__int64)a2,
            *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
            0,
            *(_QWORD *)AddressOnInterface[2],
            6,
            (char)Blink->Flink->Flink);
        }
      }
      IppDadFailed(AddressOnInterface, 5LL);
    }
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[18].Blink, &v38);
  while ( LODWORD(Blink[19].Flink) )
    ;
  v14 = 0;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(Blink, a1, a3);
  if ( NeighborUnderNSLock
    || (v22 = IppFindNeighborUnderNSLock(Blink, 0LL, a3), (NeighborUnderNSLock = v22) != 0LL)
    && (*((int *)v22 + 7) > 1
     || (v23 = *((_DWORD *)v22 + 6),
         IppDereferenceNeighbor((volatile signed __int64 *)v22),
         NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(Blink, a1, a3, v23),
         IppInvalidateDestinationCache(Blink->Flink),
         v14 = 0,
         NeighborUnderNSLock)) )
  {
    v18 = *((_DWORD *)NeighborUnderNSLock + 7);
    if ( v18 == 6 || !v18 )
    {
      updated = 0LL;
    }
    else
    {
      if ( (*((_BYTE *)NeighborUnderNSLock + 81) & 0x10) != 0 )
        IppNotifyNeighborResolution(NeighborUnderNSLock);
      Flink = Blink[3].Flink;
      if ( (HIDWORD(Flink[1].Blink) & 0x210) != 0x10 || !BYTE2(Flink->Flink) )
      {
        v36.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)Blink[7].Flink;
        *(_QWORD *)&v36.OldIrql = v40;
        v24 = Blink[7].Blink;
        v37 = 0LL;
        v36.LockQueue.Lock = (volatile PKSPIN_LOCK)&a3->S_un.S_un_b.s_b1;
        v25 = ((__int64 (__fastcall *)(struct _KLOCK_QUEUE_HANDLE *))v24[1].Blink[3].Flink)(&v36);
        v26 = v40;
        if ( v25 )
          v26 = a2;
        a2 = v26;
      }
      LOBYTE(v17) = (a4 & 0x20) != 0;
      LOBYTE(v16) = (a4 & 0x40) != 0;
      updated = (_QWORD *)IppUpdateNeighbor(NeighborUnderNSLock, a2, v16, v17, 0);
      if ( *((_DWORD *)NeighborUnderNSLock + 7) > 1u
        && (!a2 || !memcmp((char *)NeighborUnderNSLock + v34 + 168, a2, v33)) )
      {
        v21 = *((_BYTE *)NeighborUnderNSLock + 81);
        if ( (v21 & 2) != 0 && a4 >= 0 )
          v14 = 1;
        *((_BYTE *)NeighborUnderNSLock + 81) = v21 ^ (v21 ^ ((unsigned __int8)a4 >> 6)) & 2;
        goto LABEL_24;
      }
    }
    v14 = 0;
  }
  else
  {
    updated = 0LL;
  }
LABEL_24:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
  if ( v14 && (__int64 *)v9 == &Ipv6Global )
  {
    v27 = (__int64)&Blink->Flink[16];
    memset(&v36, 0, sizeof(v36));
    RtlAcquireScalableWriteLockAtDpcLevel(v27, &v36);
    IppInvalidateRouter(NeighborUnderNSLock);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v9, updated);
  if ( NeighborUnderNSLock )
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderNSLock);
  if ( v14 )
    IppInvalidateDestinationCache(Blink->Flink);
}
