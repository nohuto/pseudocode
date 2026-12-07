/*
 * XREFs of IppHandleNeighborSolicitation
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation
 *     Ipv6pHandleNeighborSolicitation
 * Callees:
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_LOOPBACK
 *     IppDadFailed
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindNeighborUnderNSLock
 *     IppFindOrCreateNeighborUnderLock
 *     IppFragmentPackets
 *     IppGetExternalScopeId
 *     IppGetProxyLocalAddress
 *     IppInterfaceDadEnabled
 *     IppNotifyDad
 *     IppTraceNeighborDiscovery
 *     IppUpdateAddressTypeUnderLock
 *     IppUpdateNeighbor
 *     Ipv4AddressType
 *     IsLocalUnicastAddressOptimistic
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     memcmp
 */

void *__fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, UCHAR *a2, const UCHAR *a3, IN_ADDR *a4, _DWORD *a5)
{
  __int64 Blink; // rsi
  _DWORD *v6; // r13
  IN6_ADDR *v8; // r14
  __int64 v9; // r15
  NL_ADDRESS_TYPE (__stdcall *v10)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v11; // eax
  unsigned int v12; // ebp
  void *AddressOnInterface; // rdi
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  volatile signed __int64 *v15; // rbx
  int v17; // ebx
  const UCHAR *v18; // r9
  int v19; // ebp
  _LIST_ENTRY **NeighborUnderLock; // rax
  volatile signed __int64 *v21; // rbx
  int v22; // ebx
  int ExternalScopeId; // eax
  __int64 v24; // rbx
  unsigned __int8 v25; // r9
  size_t Size; // [rsp+20h] [rbp-C8h]
  int v27; // [rsp+28h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE v30; // [rsp+90h] [rbp-58h] BYREF
  const UCHAR *Buf1; // [rsp+F8h] [rbp+10h]
  _QWORD *updated; // [rsp+100h] [rbp+18h]

  Buf1 = a2;
  Blink = (__int64)a1->Blink;
  v6 = a5;
  v8 = (IN6_ADDR *)a3;
  v9 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  updated = 0LL;
  memset(&v30, 0, sizeof(v30));
  *a5 = 0;
  v10 = *(NL_ADDRESS_TYPE (__stdcall **)(const UCHAR *))(v9 + 176);
  if ( v10 == Ipv4AddressType )
  {
    v11 = Ipv4AddressType(a3);
  }
  else
  {
    v11 = ((unsigned int (__fastcall *)(const UCHAR *))v10)(a3);
  }
  v12 = v11;
  if ( (unsigned int)v11 > NlatUnicast )
  {
    goto LABEL_18;
  }
  if ( *(_WORD *)(v9 + 28) == 23 )
  {
    if ( !IN6_IS_ADDR_LOOPBACK(v8) )
    {
      goto LABEL_6;
    }
LABEL_18:
    *a5 = 961;
    return 0LL;
  }
  if ( v8->u.Byte[0] == 127 )
  {
    goto LABEL_18;
  }
LABEL_6:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 376), &LockHandle);
  while ( *(_DWORD *)(Blink + 384) )
  {
    ;
  }
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((_QWORD *)Blink, &a4->S_un.S_un_b.s_b1);
  if ( !AddressOnInterface )
  {
    AddressOnInterface = IppGetProxyLocalAddress((volatile signed __int64 *)Blink, a4);
    if ( !AddressOnInterface )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v30);
      while ( *(_DWORD *)(Blink + 304) )
      {
        ;
      }
      NeighborUnderNSLock = IppFindNeighborUnderNSLock((_QWORD *)Blink, a1, a4);
      v15 = (volatile signed __int64 *)NeighborUnderNSLock;
      if ( NeighborUnderNSLock )
      {
        if ( v12 )
        {
          if ( (int *)v9 == &Ipv4Global
            && v8
            && a4
            && !memcmp(v8, a4, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL)) )
          {
            updated = (_QWORD *)IppUpdateNeighbor((__int64)v15, Buf1, 0, 1, 0);
          }
          v6 = a5;
          IppDereferenceNeighbor(v15);
        }
        else
        {
          updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderNSLock, 0LL, 0, 0, 1);
          IppDereferenceNeighbor(v15);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( updated )
      {
        IppFragmentPackets(v9, updated);
      }
      *v6 = 991;
      return 0LL;
    }
  }
  v17 = *((_DWORD *)AddressOnInterface + 6);
  if ( (unsigned int)(v17 - 1) > 1 )
  {
    goto LABEL_28;
  }
  v18 = Buf1;
  if ( Buf1 )
  {
    if ( (*(_BYTE *)(Blink + 397) & 0x20) != 0
      && (v12
       || v17 != 1
       || *((_DWORD *)AddressOnInterface + 26) != 1 && !IsLocalUnicastAddressOptimistic((__int64)AddressOnInterface)) )
    {
      if ( (int *)v9 != &Ipv4Global )
      {
        goto LABEL_22;
      }
      if ( *(_DWORD *)v8->u.Byte != a4->S_un.S_addr )
      {
LABEL_52:
        if ( *(_DWORD *)v8->u.Byte == a4->S_un.S_addr )
        {
          v8 = (IN6_ADDR *)&in4addr_any;
          Buf1 = 0LL;
          v12 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v9 + 176))(&in4addr_any);
          v18 = 0LL;
        }
        goto LABEL_22;
      }
    }
    if ( !memcmp(
            v18,
            (const void *)(*(_QWORD *)(Blink + 48) + 304LL),
            *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 2LL)) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress((__int64)AddressOnInterface);
      *a5 = 985;
      return 0LL;
    }
    v18 = Buf1;
  }
  if ( (int *)v9 == &Ipv4Global )
  {
    goto LABEL_52;
  }
LABEL_22:
  if ( (unk_1402338A8 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(Blink, v8, a4, 12);
    v18 = Buf1;
  }
  if ( v17 == 1 )
  {
    if ( !v12
      && IppInterfaceDadEnabled(Blink)
      && (*((_DWORD *)AddressOnInterface + 26) == 1 || IsLocalUnicastAddressOptimistic((__int64)AddressOnInterface)) )
    {
      if ( *((_BYTE *)AddressOnInterface + 60) == 36 )
      {
        v24 = (__int64)a2;
      }
      else
      {
        v22 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 2LL);
        ExternalScopeId = IppGetExternalScopeId((_DWORD *)Blink, **((IN_ADDR ***)AddressOnInterface + 2));
        LODWORD(Size) = v22;
        v24 = (__int64)a2;
        IppNotifyDad(
          **((_BYTE ***)AddressOnInterface + 2),
          *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
          ExternalScopeId,
          a2,
          Size);
      }
      if ( (unk_1402338A4 & 0x10) != 0 )
      {
        v25 = 0;
        if ( v24 )
        {
          v25 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 2LL);
        }
        if ( (int *)v9 == &Ipv4Global )
        {
          if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_DAD_FAILED_V1,
              v25,
              *(_DWORD *)(Blink + 8),
              *(const char **)(v9 + 8),
              v27,
              v25,
              v24,
              0,
              ***((_DWORD ***)AddressOnInterface + 2),
              0LL,
              4,
              **(_DWORD **)Blink);
          }
        }
        else if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_DAD_FAILED_V1,
            *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
            *(_DWORD *)(Blink + 8),
            *(const char **)(v9 + 8),
            v27,
            v25,
            v24,
            *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
            0,
            **((_QWORD **)AddressOnInterface + 2),
            6,
            **(_DWORD **)Blink);
        }
      }
      IppDadFailed((__int64)AddressOnInterface, 4);
      v18 = Buf1;
    }
    if ( *((int *)AddressOnInterface + 26) < 3 )
    {
      v6 = a5;
LABEL_28:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress((__int64)AddressOnInterface);
      *v6 = 983;
      return 0LL;
    }
  }
  if ( v12 && v18 )
  {
    v19 = IppUpdateAddressTypeUnderLock((_QWORD *)Blink, v8->u.Byte, v12);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v30);
    while ( *(_DWORD *)(Blink + 304) )
    {
      ;
    }
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64 *)Blink, a1, v8, v19);
    v21 = (volatile signed __int64 *)NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, Buf1, 0, 1, 0);
      IppDereferenceNeighbor(v21);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
  {
    IppFragmentPackets(v9, updated);
  }
  if ( (unk_1402338A8 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(
      Blink,
      **((const void ***)AddressOnInterface + 2),
      **((const void ***)AddressOnInterface + 2),
      13);
  }
  return AddressOnInterface;
}
