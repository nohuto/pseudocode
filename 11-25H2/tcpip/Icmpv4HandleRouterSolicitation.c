/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x140191E24
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400D9510 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053C50 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192284 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

__int64 __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  IN_ADDR *v3; // r14
  char v4; // r15
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // r13d
  unsigned int ScopeId; // eax
  int v11; // edx
  int v12; // r9d
  int v13; // edx
  char v14; // r12
  bool v15; // zf
  _QWORD *v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 BestSourceAddressOnInterfaceUnderLock; // rbx
  __int64 result; // rax
  __int64 v21; // [rsp+60h] [rbp-9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-1h] BYREF
  IN_ADDR Buf1; // [rsp+D8h] [rbp+6Fh] BYREF
  int v25; // [rsp+E0h] [rbp+77h] BYREF
  PVOID P; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = a2[27];
  v3 = (IN_ADDR *)a2[3];
  v4 = 0;
  v6 = a1;
  v7 = *(_QWORD *)(v2 + 8);
  v25 = 0;
  P = 0LL;
  Buf1 = 0;
  v8 = a2[28];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_DWORD *)(v2 + 24);
  v21 = v8;
  if ( v3->S_un.S_addr != in4addr_any )
  {
    ScopeId = IppGetScopeId((_DWORD *)v7, v3);
    if ( (int)IppFindNextHopAtDpc(
                *(_QWORD *)v7,
                &v3->S_un.S_un_b.s_b1,
                0LL,
                (_DWORD *)v7,
                ScopeId,
                0xFFFFFFFF,
                0,
                0LL,
                (__int64 *)&P,
                (char *)&v25,
                0LL) < 0 )
    {
      v11 = -536854111;
      v12 = 13;
LABEL_34:
      v16 = a2 + 1;
      *(_DWORD *)(a2[1] + 140LL) = -1073741285;
      return LogIcmpReceiveDrop(
               *(_QWORD *)(*(_QWORD *)v7 + 40LL),
               10,
               *(_BYTE *)(v6 + 1),
               v12,
               *(_DWORD *)(*v16 + 140LL),
               a2,
               8,
               v11);
    }
    v13 = *(_DWORD *)P;
    if ( *(_DWORD *)P == 1701736521 && v3->S_un.S_addr == *((_DWORD *)P + 42) )
    {
      v14 = 0;
    }
    else
    {
      if ( v13 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)P);
        goto LABEL_14;
      }
      v14 = 1;
      if ( v13 != 1701736521 )
      {
        v6 = a1;
        goto LABEL_14;
      }
    }
    IppDereferenceNeighbor((volatile signed __int64 *)P);
    v15 = v14 == 0;
    v6 = a1;
    if ( v15 )
      goto LABEL_10;
LABEL_14:
    v11 = -536854110;
    v12 = 30;
    goto LABEL_34;
  }
LABEL_10:
  if ( *(_BYTE *)(v6 + 1) )
  {
    v11 = -536854109;
    v12 = 18;
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 2) == 0 )
  {
    if ( v3->S_un.S_addr )
    {
      Buf1 = (IN_ADDR)v3->S_un.S_addr;
      goto LABEL_20;
    }
    if ( v9 != 4 )
    {
      v11 = -536854108;
      v12 = 10;
      goto LABEL_34;
    }
  }
  v4 = 1;
LABEL_20:
  RtlAcquireWriteLock(v7 + 376, &LockHandle);
  if ( (*(_BYTE *)(v7 + 392) & 2) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = a2 + 1;
    v11 = -536854107;
    v12 = 28;
    *(_DWORD *)(a2[1] + 140LL) = 0;
    return LogIcmpReceiveDrop(
             *(_QWORD *)(*(_QWORD *)v7 + 40LL),
             10,
             *(_BYTE *)(v6 + 1),
             v12,
             *(_DWORD *)(*v16 + 140LL),
             a2,
             8,
             v11);
  }
  if ( v4 )
  {
    v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v18 = v17 + 1;
    *(_DWORD *)(v7 + 476) = v17 + 1;
    if ( (_DWORD)v17 == -1 )
    {
      *(_DWORD *)(v7 + 476) = 1;
      v18 = 1;
    }
    IppTimerUpdateNextExpirationTick(v17, v18);
    *(_BYTE *)(v7 + 394) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    if ( v9 == 1 )
      BestSourceAddressOnInterfaceUnderLock = v2;
    else
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(
                                                v7,
                                                &Buf1.S_un.S_un_b.s_b1,
                                                0LL,
                                                0);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( BestSourceAddressOnInterfaceUnderLock )
    {
      Icmpv4SendRouterAdvertisementOnSubInterface(v21, BestSourceAddressOnInterfaceUnderLock, &Buf1);
      if ( BestSourceAddressOnInterfaceUnderLock != v2 )
        IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
    }
  }
  result = a2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
