/*
 * XREFs of IppRedirectPath
 * Callers:
 *     Ipv4pHandleRedirect
 *     Ipv6pHandleRedirect
 * Callees:
 *     _IppDereferencePath
 *     INET_IS_ADDR_LOOPBACK
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindAddressOnInterface
 *     IppFindOrCreateNeighbor
 *     IppFindPath
 *     IppGetNeighborFromPath
 *     IppGetNextHopFromPath
 *     IppGetRouteFromPath
 *     IppGetScopeId
 *     IppReferenceNeighborEx
 *     IppRouteToDestinationInternal
 *     IppSetAllRouteState
 *     IppSetNextHopInPath
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer
 *     memcmp
 *     RtlAcquireScalableWriteLock
 */

_LIST_ENTRY **__fastcall IppRedirectPath(_LIST_ENTRY *a1, __int64 a2, IN_ADDR *a3, _DWORD *a4, IN_ADDR *a)
{
  __int64 Blink; // rbx
  _QWORD *v7; // rsi
  volatile signed __int64 *v10; // rbp
  _LIST_ENTRY **Neighbor; // rdi
  UCHAR *v12; // rdx
  PVOID *AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  __int64 *Path; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 NeighborFromPath; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  _LIST_ENTRY **NextHopFromPath; // rax
  int v24; // eax
  __int64 RouteFromPath; // rax
  int Flink_high; // ebx
  __int64 v27; // r8
  unsigned __int16 v28; // [rsp+50h] [rbp-78h]
  _QWORD *v29; // [rsp+58h] [rbp-70h] BYREF
  PVOID P; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+68h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF

  Blink = (__int64)a1->Blink;
  v7 = 0LL;
  v29 = 0LL;
  P = *(PVOID *)Blink;
  v10 = 0LL;
  Neighbor = 0LL;
  v31 = *((_QWORD *)P + 5);
  v28 = *(_WORD *)(*(_QWORD *)(v31 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v31 + 28), a) )
  {
    return 0LL;
  }
  AddressOnInterface = IppFindAddressOnInterface((volatile signed __int32 *)Blink, v12);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId((_DWORD *)Blink, a3);
  Path = (__int64 *)IppFindPath(*(_QWORD *)Blink, 0LL, a3, ScopeId, Blink, a2);
  if ( !Path )
  {
    return 0LL;
  }
  RtlAcquireScalableWriteLock((__int64)P + 832, &LockHandle);
  v18 = Path[23];
  if ( v18 )
  {
    IppSetAllRouteState(v18, v17, a, 5);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath(Path);
  P = (PVOID)NeighborFromPath;
  if ( NeighborFromPath )
  {
    if ( memcmp((const void *)(NeighborFromPath + 168), a4, v28) )
    {
      if ( (int *)v31 == &Ipv4Global )
      {
        if ( (unk_1402338AE & 4) != 0 )
        {
          McTemplateK0qqqqbr3br3_EtwWriteTransfer(
            0LL,
            v20,
            v21,
            *(_DWORD *)(Blink + 8),
            a3->S_un.S_addr,
            *a4,
            0,
            0LL,
            0LL);
        }
      }
      else if ( (unk_1402338AE & 4) != 0 )
      {
        McTemplateK0qqqqbr3br3_EtwWriteTransfer(
          0LL,
          v20,
          v21,
          *(_DWORD *)(Blink + 8),
          0,
          0,
          16,
          (__int64)a3,
          (__int64)a4);
      }
      goto LABEL_29;
    }
    v22 = IppRouteToDestinationInternal(*(_QWORD *)Blink, a, (_DWORD *)Blink, a2, (__int64)&v29);
    v7 = v29;
    if ( v22 >= 0 )
    {
      NextHopFromPath = (_LIST_ENTRY **)IppGetNextHopFromPath(v29);
      Neighbor = NextHopFromPath;
      if ( NextHopFromPath )
      {
        v24 = *(_DWORD *)NextHopFromPath;
        if ( v24 != 1701736521 )
        {
          if ( v24 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)Neighbor);
          }
          Neighbor = 0LL;
          goto LABEL_29;
        }
        RouteFromPath = IppGetRouteFromPath(v7);
        v10 = (volatile signed __int64 *)RouteFromPath;
        if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 160) )
        {
LABEL_23:
          Flink_high = HIDWORD(Neighbor[1]->Flink[1].Flink);
          IppReferenceNeighborEx((__int64)Neighbor, 1);
          IppSetNextHopInPath((__int64)Path, (__int64)Neighbor, v27, Flink_high);
          v7 = v29;
LABEL_29:
          IppDereferenceNeighbor((volatile signed __int64 *)P);
          if ( v10 )
          {
            IppDereferenceRoute(v10);
          }
          if ( v7 )
          {
            IppDereferencePath((__int64)v7);
          }
          goto LABEL_33;
        }
        IppDereferenceNeighbor((volatile signed __int64 *)Neighbor);
        Neighbor = 0LL;
      }
    }
    if ( *(__int64 **)(*(_QWORD *)Blink + 40LL) == &Ipv6Global && !memcmp(a3, a, v28) )
    {
      Neighbor = IppFindOrCreateNeighbor(Blink, a1, a, 1);
    }
    if ( !Neighbor )
    {
      goto LABEL_29;
    }
    goto LABEL_23;
  }
LABEL_33:
  IppDereferencePath((__int64)Path);
  return Neighbor;
}
