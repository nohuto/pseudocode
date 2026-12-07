/*
 * XREFs of IpGetAllNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppFillNeighborParameters
 *     IppFindInterfaceForThread
 *     IppFindNeighbor
 *     IppFindSubInterfaceByLuid
 *     IppGetNextInterfaceForThread
 *     IppGetNextNeighborOnInterface
 *     IppGetThreadCompartmentInfo
 *     memmove
 *     memset
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _LIST_ENTRY **v1; // rbx
  _LIST_ENTRY **Neighbor; // rdi
  __int64 v4; // r14
  size_t v5; // r15
  int v6; // ecx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  volatile signed __int32 *v10; // rbp
  unsigned int **v11; // rcx
  unsigned int *v12; // rcx
  _LIST_ENTRY *v13; // rdx
  int v15; // ecx
  KSPIN_LOCK *InterfaceForThread; // rax
  KSPIN_LOCK *v17; // rbp
  __int64 NextNeighborOnInterface; // rax
  KSPIN_LOCK *NextInterfaceForThread; // rax
  __int128 v20; // [rsp+30h] [rbp-58h] BYREF
  __int64 v21; // [rsp+40h] [rbp-48h]
  __int128 v22; // [rsp+48h] [rbp-40h]
  __int64 v23; // [rsp+58h] [rbp-30h]

  v1 = *(_LIST_ENTRY ***)(a1 + 16);
  Neighbor = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v20 = 0LL;
  v21 = 0LL;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  IppGetThreadCompartmentInfo(v4, (__int64)&v20);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v15 = v6 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = (KSPIN_LOCK *)IppFindInterfaceForThread(v4, &v20, 0, v1);
    v17 = InterfaceForThread;
    if ( !InterfaceForThread )
    {
      goto LABEL_17;
    }
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
    while ( 1 )
    {
      Neighbor = (_LIST_ENTRY **)NextNeighborOnInterface;
      IppDereferenceInterface(v17);
      if ( Neighbor )
      {
        break;
      }
LABEL_17:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, (__int64)&v20, v1);
      v17 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
      {
        goto LABEL_6;
      }
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = (_LIST_ENTRY *)v17[2];
    }
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    v10 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v11 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
      LOBYTE(v9) = 1;
      v23 = 0LL;
      LOBYTE(v8) = 1;
      v12 = *v11;
      v22 = 0LL;
      if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v12, (__int64)(v12 + 1), v8, v9, (__int64)&v20) )
      {
        Neighbor = IppFindNeighbor(*((_QWORD *)v10 + 1), (_LIST_ENTRY *)v10, v1 + 2);
      }
      IppDereferenceSubInterface((PVOID)v10);
    }
LABEL_6:
    if ( !Neighbor )
    {
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    }
  }
  v13 = Neighbor[2];
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = v13->Blink[1].Flink;
    v1[1] = v13[1].Flink;
    memmove(v1 + 2, Neighbor + 21, v5);
  }
  IppFillNeighborParameters((__int64)Neighbor, *(void **)(a1 + 40), *(_QWORD *)(a1 + 56), *(_DWORD **)(a1 + 72));
  IppDereferenceNeighbor((volatile signed __int64 *)Neighbor);
  return 0LL;
}
