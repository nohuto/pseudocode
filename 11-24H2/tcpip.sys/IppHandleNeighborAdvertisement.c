/*
 * XREFs of IppHandleNeighborAdvertisement
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement
 *     Ipv6pHandleNeighborAdvertisement
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateAndInitializeNeighbor
 *     IppDadFailed
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindNeighborUnderNSLock
 *     IppFragmentPackets
 *     IppGetExternalScopeId
 *     IppInterfaceDadEnabled
 *     IppInvalidateDestinationCache
 *     IppInvalidateRouter
 *     IppNotifyDad
 *     IppNotifyNeighborResolution
 *     IppTraceNeighborDiscovery
 *     IppUpdateNeighbor
 *     Ipv6AddressType
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     memcmp
 *     RtlAcquireScalableWriteLockAtDpcLevel
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, _BYTE *a2, IN_ADDR *a3, char a4, _DWORD *a5)
{
  __int64 Blink; // r14
  __int64 v9; // r13
  NL_ADDRESS_TYPE (*v10)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v11; // eax
  const void *v12; // rdx
  PVOID *AddressOnInterface; // rsi
  char v14; // di
  _DWORD *NeighborUnderNSLock; // rsi
  int v16; // eax
  __int64 v17; // rcx
  _QWORD *updated; // r15
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  _LIST_ENTRY **v22; // rax
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // eax
  _BYTE *v28; // rcx
  __int64 v29; // rcx
  int v30; // edi
  int ExternalScopeId; // eax
  unsigned __int8 v32; // r9
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v34; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v35; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v36; // [rsp+72h] [rbp-8Eh]
  _KLOCK_QUEUE_HANDLE v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE v40; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v42[32]; // [rsp+D8h] [rbp-28h] BYREF

  Blink = (__int64)a1->Blink;
  v9 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v36 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v35 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 2LL);
  *(_QWORD *)&v40.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a5 = 0;
  v40.LockQueue = 0LL;
  v10 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(v9 + 176);
  if ( v10 == Ipv6AddressType )
  {
    v11 = Ipv6AddressType(&a3->S_un.S_un_b.s_b1);
  }
  else
  {
    v11 = ((unsigned int (__fastcall *)(IN_ADDR *))v10)(a3);
  }
  if ( (unsigned int)(v11 - 1) > 1 || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v9 + 28), a3) )
  {
    *a5 = 983;
    return;
  }
  if ( (unk_1402339C8 & 0x10) != 0 )
  {
    IppTraceNeighborDiscovery(Blink, v12, a3, 14);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 376), &LockHandle);
  while ( *(_DWORD *)(Blink + 384) )
  {
    ;
  }
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((_QWORD *)Blink, &a3->S_un.S_un_b.s_b1);
  if ( AddressOnInterface )
  {
    if ( IppInterfaceDadEnabled(Blink)
      && *((_DWORD *)AddressOnInterface + 6) == 1
      && (!a2 || memcmp((const void *)(*(_QWORD *)(Blink + 48) + 304LL), a2, v35))
      && ((a4 & 0x20) != 0 && *((_WORD *)AddressOnInterface + 68) || *((_DWORD *)AddressOnInterface + 26) == 1) )
    {
      if ( *((_BYTE *)AddressOnInterface + 60) != 36 )
      {
        v30 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 2LL);
        ExternalScopeId = IppGetExternalScopeId((_DWORD *)Blink, a3);
        LODWORD(Size) = v30;
        IppNotifyDad(a3, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL), ExternalScopeId, a2, Size);
      }
      if ( (unk_1402339C4 & 0x10) != 0 )
      {
        v32 = 0;
        if ( a2 )
        {
          v32 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 2LL);
        }
        if ( (int *)v9 == &Ipv4Global )
        {
          if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_DAD_FAILED_V1,
              v32,
              *(_DWORD *)(Blink + 8),
              *(const char **)(v9 + 8),
              v34,
              v32,
              (__int64)a2,
              0,
              **(_DWORD **)AddressOnInterface[2],
              0LL,
              4,
              **(_DWORD **)Blink);
          }
        }
        else if ( dword_140229424
               && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0)
               && (unk_1402339C4 & 0x10) != 0 )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_DAD_FAILED_V1,
            *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
            *(_DWORD *)(Blink + 8),
            *(const char **)(v9 + 8),
            v34,
            v32,
            (__int64)a2,
            *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
            0,
            *(_QWORD *)AddressOnInterface[2],
            6,
            **(_DWORD **)Blink);
        }
      }
      IppDadFailed((__int64)AddressOnInterface, 5);
    }
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v40);
  while ( *(_DWORD *)(Blink + 304) )
  {
    ;
  }
  v14 = 0;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((_QWORD *)Blink, a1, a3);
  if ( NeighborUnderNSLock
    || (v22 = IppFindNeighborUnderNSLock((_QWORD *)Blink, 0LL, a3), (NeighborUnderNSLock = v22) != 0LL)
    && (*((int *)v22 + 7) > 1
     || (v23 = *((_DWORD *)v22 + 6),
         IppDereferenceNeighbor((volatile signed __int64 *)v22),
         NeighborUnderNSLock = IppCreateAndInitializeNeighbor(Blink, (__int64)a1, (__int64)a3, v23),
         IppInvalidateDestinationCache(*(_QWORD *)Blink, v24, v25),
         v14 = 0,
         NeighborUnderNSLock)) )
  {
    v16 = NeighborUnderNSLock[7];
    if ( v16 == 6 || !v16 )
    {
      updated = 0LL;
    }
    else
    {
      if ( (*((_BYTE *)NeighborUnderNSLock + 81) & 0x10) != 0 )
      {
        IppNotifyNeighborResolution((__int64)NeighborUnderNSLock);
      }
      v17 = *(_QWORD *)(Blink + 48);
      if ( (*(_DWORD *)(v17 + 28) & 0x210) != 0x10 || !*(_BYTE *)(v17 + 2) )
      {
        v38.LockQueue.Next = *(_KSPIN_LOCK_QUEUE **)(Blink + 112);
        *(_QWORD *)&v38.OldIrql = v42;
        v26 = *(_QWORD *)(Blink + 120);
        v39 = 0LL;
        v38.LockQueue.Lock = (PKSPIN_LOCK)&a3->S_un.S_un_b.s_b1;
        v27 = (*(__int64 (__fastcall **)(_KLOCK_QUEUE_HANDLE *))(*(_QWORD *)(v26 + 24) + 48LL))(&v38);
        v28 = v42;
        if ( v27 )
        {
          v28 = a2;
        }
        a2 = v28;
      }
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderNSLock, a2, (a4 & 0x40) != 0, (a4 & 0x20) != 0, 0);
      if ( NeighborUnderNSLock[7] > 1u && (!a2 || !memcmp((char *)NeighborUnderNSLock + v36 + 168, a2, v35)) )
      {
        v19 = *((_BYTE *)NeighborUnderNSLock + 81);
        if ( (v19 & 2) != 0 && a4 >= 0 )
        {
          v14 = 1;
        }
        *((_BYTE *)NeighborUnderNSLock + 81) = v19 ^ (v19 ^ ((unsigned __int8)a4 >> 6)) & 2;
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
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
  if ( v14 && (__int64 *)v9 == &Ipv6Global )
  {
    v29 = *(_QWORD *)Blink + 256LL;
    memset(&v38, 0, sizeof(v38));
    RtlAcquireScalableWriteLockAtDpcLevel(v29, &v38);
    IppInvalidateRouter((__int64)NeighborUnderNSLock);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
  {
    IppFragmentPackets(v9, updated);
  }
  if ( NeighborUnderNSLock )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderNSLock);
  }
  if ( v14 )
  {
    IppInvalidateDestinationCache(*(_QWORD *)Blink, v20, v21);
  }
}
