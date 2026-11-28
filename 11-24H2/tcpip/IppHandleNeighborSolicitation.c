/*
 * XREFs of IppHandleNeighborSolicitation @ 0x14000E850
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14000E620 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindNeighborUnderNSLock @ 0x14000DE00 (IppFindNeighborUnderNSLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppGetProxyLocalAddress @ 0x14000E3C0 (IppGetProxyLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14000FE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14009D644 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppInterfaceDadEnabled @ 0x1400D4954 (IppInterfaceDadEnabled.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400DB104 (IppUpdateAddressTypeUnderLock.c)
 *     IsLocalUnicastAddressOptimistic @ 0x1400DB8B0 (IsLocalUnicastAddressOptimistic.c)
 *     IppTraceNeighborDiscovery @ 0x1400DC118 (IppTraceNeighborDiscovery.c)
 *     IppNotifyDad @ 0x140131AA4 (IppNotifyDad.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, void *a2, const UCHAR *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 Blink; // rsi
  _DWORD *v6; // r13
  const IN6_ADDR *v8; // r14
  __int64 v9; // r15
  NL_ADDRESS_TYPE (__stdcall *v10)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v11; // eax
  NL_ADDRESS_TYPE v12; // ebp
  __int64 AddressOnInterface; // rdi
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v15; // rbx
  int v17; // ebx
  const void *v18; // r9
  __int64 v19; // r9
  int v20; // ebp
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v22; // r9
  _LIST_ENTRY **v23; // rbx
  int v24; // ebx
  int ExternalScopeId; // eax
  void *v26; // rbx
  unsigned __int8 v27; // r9
  int v28; // r8d
  size_t Size; // [rsp+20h] [rbp-C8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+90h] [rbp-58h] BYREF
  void *Buf1; // [rsp+F8h] [rbp+10h]
  _QWORD *updated; // [rsp+100h] [rbp+18h]

  Buf1 = a2;
  Blink = (__int64)a1->Blink;
  v6 = a5;
  v8 = (const IN6_ADDR *)a3;
  v9 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  updated = 0LL;
  memset(&v32, 0, sizeof(v32));
  *a5 = 0;
  v10 = *(NL_ADDRESS_TYPE (__stdcall **)(const UCHAR *))(v9 + 176);
  if ( v10 == Ipv4AddressType )
    v11 = Ipv4AddressType(a3);
  else
    v11 = ((unsigned int (__fastcall *)(const UCHAR *))v10)(a3);
  v12 = v11;
  if ( (unsigned int)v11 > NlatUnicast )
    goto LABEL_18;
  if ( *(_WORD *)(v9 + 28) == 23 )
  {
    if ( !IN6_IS_ADDR_LOOPBACK(v8) )
      goto LABEL_6;
LABEL_18:
    *a5 = 961;
    return 0LL;
  }
  if ( v8->u.Byte[0] == 127 )
    goto LABEL_18;
LABEL_6:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 376), &LockHandle);
  while ( *(_DWORD *)(Blink + 384) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(Blink, a4);
  if ( !AddressOnInterface )
  {
    AddressOnInterface = IppGetProxyLocalAddress(Blink, a4);
    if ( !AddressOnInterface )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v32);
      while ( *(_DWORD *)(Blink + 304) )
        ;
      NeighborUnderNSLock = IppFindNeighborUnderNSLock((_QWORD *)Blink, a1, a4);
      v15 = NeighborUnderNSLock;
      if ( NeighborUnderNSLock )
      {
        if ( v12 )
        {
          if ( (int *)v9 == &Ipv4Global
            && v8
            && a4
            && !memcmp(v8, a4, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL)) )
          {
            LOBYTE(v19) = 1;
            updated = (_QWORD *)IppUpdateNeighbor(v15, Buf1, 0LL, v19, 0);
          }
          v6 = a5;
          IppDereferenceNeighbor(v15);
        }
        else
        {
          updated = (_QWORD *)IppUpdateNeighbor(NeighborUnderNSLock, 0LL, 0LL, 0LL, 1);
          IppDereferenceNeighbor(v15);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( updated )
        IppFragmentPackets(v9, updated);
      *v6 = 991;
      return 0LL;
    }
  }
  v17 = *(_DWORD *)(AddressOnInterface + 24);
  if ( (unsigned int)(v17 - 1) > 1 )
    goto LABEL_28;
  v18 = Buf1;
  if ( !Buf1 )
  {
LABEL_21:
    if ( (int *)v9 != &Ipv4Global )
      goto LABEL_22;
    goto LABEL_52;
  }
  if ( (*(_BYTE *)(Blink + 397) & 0x20) == 0
    || v12 == NlatUnspecified
    && v17 == 1
    && (*(_DWORD *)(AddressOnInterface + 104) == 1
     || (unsigned __int8)IsLocalUnicastAddressOptimistic(AddressOnInterface)) )
  {
    goto LABEL_49;
  }
  if ( (int *)v9 != &Ipv4Global )
    goto LABEL_22;
  if ( *(_DWORD *)v8->u.Byte == *a4 )
  {
LABEL_49:
    if ( !memcmp(
            v18,
            (const void *)(*(_QWORD *)(Blink + 48) + 304LL),
            *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 2LL)) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress(AddressOnInterface);
      *a5 = 985;
      return 0LL;
    }
    v18 = Buf1;
    goto LABEL_21;
  }
LABEL_52:
  if ( *(_DWORD *)v8->u.Byte == *a4 )
  {
    v8 = (const IN6_ADDR *)&in4addr_any;
    Buf1 = 0LL;
    v12 = (*(unsigned int (__fastcall **)(const IN_ADDR *))(v9 + 176))(&in4addr_any);
    v18 = 0LL;
  }
LABEL_22:
  if ( (byte_1402339C8 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(Blink, v8, a4, 12LL);
    v18 = Buf1;
  }
  if ( v17 == 1 )
  {
    if ( v12
      || !(unsigned __int8)IppInterfaceDadEnabled(Blink)
      || *(_DWORD *)(AddressOnInterface + 104) != 1
      && !(unsigned __int8)IsLocalUnicastAddressOptimistic(AddressOnInterface) )
    {
LABEL_26:
      if ( *(int *)(AddressOnInterface + 104) < 3 )
      {
        v6 = a5;
LABEL_28:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        IppDereferenceLocalAddress(AddressOnInterface);
        *v6 = 983;
        return 0LL;
      }
      goto LABEL_36;
    }
    if ( *(_BYTE *)(AddressOnInterface + 60) == 36 )
    {
      v26 = a2;
    }
    else
    {
      v24 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 2LL);
      ExternalScopeId = IppGetExternalScopeId(Blink, **(_QWORD **)(AddressOnInterface + 16));
      LODWORD(Size) = v24;
      v26 = a2;
      IppNotifyDad(
        **(_QWORD **)(AddressOnInterface + 16),
        *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
        ExternalScopeId,
        (int)a2,
        Size);
    }
    if ( (byte_1402339C4 & 0x10) != 0 )
    {
      v27 = 0;
      if ( v26 )
        v27 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 2LL);
      if ( (int *)v9 == &Ipv4Global )
      {
        if ( !dword_140229424 || TcpipTraceFiltersExist && (*(_BYTE *)(Blink + 396) & 2) == 0 )
          goto LABEL_83;
        v28 = v27;
      }
      else
      {
        if ( !dword_140229424 || TcpipTraceFiltersExist && (*(_BYTE *)(Blink + 396) & 2) == 0 )
          goto LABEL_83;
        v28 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
      }
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_DAD_FAILED_V1,
        v28,
        *(_DWORD *)(Blink + 8),
        *(_QWORD *)(v9 + 8));
    }
LABEL_83:
    IppDadFailed(AddressOnInterface, 4LL);
    v18 = Buf1;
    goto LABEL_26;
  }
LABEL_36:
  if ( v12 && v18 )
  {
    v20 = IppUpdateAddressTypeUnderLock(Blink, v8, (unsigned int)v12);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v32);
    while ( *(_DWORD *)(Blink + 304) )
      ;
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64 *)Blink, a1, v8, v20);
    v23 = NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      LOBYTE(v22) = 1;
      updated = (_QWORD *)IppUpdateNeighbor(NeighborUnderLock, Buf1, 0LL, v22, 0);
      IppDereferenceNeighbor(v23);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v9, updated);
  if ( (byte_1402339C8 & 0x10) != 0 )
    IppTraceNeighborDiscovery(
      Blink,
      **(_QWORD **)(AddressOnInterface + 16),
      **(_QWORD **)(AddressOnInterface + 16),
      13LL);
  return AddressOnInterface;
}
