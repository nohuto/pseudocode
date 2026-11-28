/*
 * XREFs of IppRedirectPath @ 0x1401255BC
 * Callers:
 *     Ipv4pHandleRedirect @ 0x140125388 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x140195A1C (Ipv6pHandleRedirect.c)
 * Callees:
 *     IppFindOrCreateNeighbor @ 0x14000CF5C (IppFindOrCreateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     IppGetRouteFromPath @ 0x140021C20 (IppGetRouteFromPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppFindAddressOnInterface @ 0x140051808 (IppFindAddressOnInterface.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D6980 (INET_IS_ADDR_LOOPBACK.c)
 *     IppRouteToDestinationInternal @ 0x1400DB84C (IppRouteToDestinationInternal.c)
 *     IppGetNeighborFromPath @ 0x1400DC338 (IppGetNeighborFromPath.c)
 *     IppSetNextHopInPath @ 0x14013DDAC (IppSetNextHopInPath.c)
 *     IppSetAllRouteState @ 0x14017A104 (IppSetAllRouteState.c)
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer @ 0x1401811B4 (McTemplateK0qqqqbr3br3_EtwWriteTransfer.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppRedirectPath(__int64 a1, _LIST_ENTRY *a2, IN_ADDR *a3, _DWORD *a4, IN_ADDR *Buf2)
{
  __int64 v5; // rbx
  _QWORD *v7; // rsi
  volatile signed __int64 *v10; // rbp
  __int64 Neighbor; // rdi
  __int64 v12; // rdx
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  __int64 *Path; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 NeighborFromPath; // rax
  int v20; // edx
  int v21; // r8d
  int v22; // eax
  int *NextHopFromPath; // rax
  int v24; // eax
  __int64 RouteFromPath; // rax
  unsigned int v26; // ebx
  __int64 v27; // r8
  unsigned __int16 v28; // [rsp+50h] [rbp-78h]
  _QWORD *v29; // [rsp+58h] [rbp-70h] BYREF
  PVOID P; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+68h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v29 = 0LL;
  P = *(PVOID *)v5;
  v10 = 0LL;
  Neighbor = 0LL;
  v31 = *((_QWORD *)P + 5);
  v28 = *(_WORD *)(*(_QWORD *)(v31 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v31 + 28), (__int64)Buf2) )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface(v5, v12);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId((_DWORD *)v5, a3);
  Path = (__int64 *)IppFindPath(*(_QWORD *)v5, 0LL, a3, ScopeId, (_LIST_ENTRY *)v5, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock((__int64)P + 832, &LockHandle);
  v18 = Path[23];
  if ( v18 )
    IppSetAllRouteState(v18, v17, Buf2, 5LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath(Path);
  P = (PVOID)NeighborFromPath;
  if ( NeighborFromPath )
  {
    if ( memcmp((const void *)(NeighborFromPath + 168), a4, v28) )
    {
      if ( (int *)v31 == &Ipv4Global )
      {
        if ( (byte_1402339CE & 4) != 0 )
          McTemplateK0qqqqbr3br3_EtwWriteTransfer(0, v20, v21, *(_DWORD *)(v5 + 8), a3->S_un.S_addr, *a4, 0, 0LL, 0LL);
      }
      else if ( (byte_1402339CE & 4) != 0 )
      {
        McTemplateK0qqqqbr3br3_EtwWriteTransfer(0, v20, v21, *(_DWORD *)(v5 + 8), 0, 0, 16, (__int64)a3, (__int64)a4);
      }
      goto LABEL_29;
    }
    v22 = IppRouteToDestinationInternal(*(_QWORD *)v5, Buf2, (_DWORD *)v5, (__int64)a2, (__int64)&v29);
    v7 = v29;
    if ( v22 >= 0 )
    {
      NextHopFromPath = (int *)IppGetNextHopFromPath(v29);
      Neighbor = (__int64)NextHopFromPath;
      if ( NextHopFromPath )
      {
        v24 = *NextHopFromPath;
        if ( v24 != 1701736521 )
        {
          if ( v24 == 1634496585 )
            IppDereferenceLocalAddress(Neighbor);
          Neighbor = 0LL;
          goto LABEL_29;
        }
        RouteFromPath = IppGetRouteFromPath(v7);
        v10 = (volatile signed __int64 *)RouteFromPath;
        if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 160) )
        {
LABEL_23:
          v26 = *(_DWORD *)(**(_QWORD **)(Neighbor + 8) + 20LL);
          IppReferenceNeighborEx(Neighbor, 1);
          IppSetNextHopInPath(Path, Neighbor, v27, v26);
          v7 = v29;
LABEL_29:
          IppDereferenceNeighbor((volatile signed __int64 *)P);
          if ( v10 )
            IppDereferenceRoute(v10);
          if ( v7 )
            IppDereferencePath((__int64)v7);
          goto LABEL_33;
        }
        IppDereferenceNeighbor((volatile signed __int64 *)Neighbor);
        Neighbor = 0LL;
      }
    }
    if ( *(__int64 **)(*(_QWORD *)v5 + 40LL) == &Ipv6Global && !memcmp(a3, Buf2, v28) )
      Neighbor = IppFindOrCreateNeighbor(v5, a1, (__int64)Buf2, 1u);
    if ( !Neighbor )
      goto LABEL_29;
    goto LABEL_23;
  }
LABEL_33:
  IppDereferencePath((__int64)Path);
  return Neighbor;
}
