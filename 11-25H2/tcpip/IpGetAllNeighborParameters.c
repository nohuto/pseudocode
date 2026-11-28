/*
 * XREFs of IpGetAllNeighborParameters @ 0x14004D3D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindNeighbor @ 0x14004C6F0 (IppFindNeighbor.c)
 *     IppGetNextInterfaceForThread @ 0x14004DA20 (IppGetNextInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14004E040 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x14004E3CC (IppFindSubInterfaceByLuid.c)
 *     IppFillNeighborParameters @ 0x14004E618 (IppFillNeighborParameters.c)
 *     IppFindInterfaceForThread @ 0x1400D5BC0 (IppFindInterfaceForThread.c)
 *     IppGetNextNeighborOnInterface @ 0x140109690 (IppGetNextNeighborOnInterface.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _LIST_ENTRY **v1; // rbx
  _LIST_ENTRY **Neighbor; // rdi
  __int64 v4; // r14
  size_t v5; // r15
  int v6; // ecx
  __int64 SubInterfaceByLuid; // rax
  __int64 v8; // r8
  __int64 v9; // rbp
  unsigned int **v10; // rcx
  unsigned int *v11; // rcx
  _LIST_ENTRY *v12; // rdx
  int v14; // ecx
  __int64 InterfaceForThread; // rax
  _QWORD *v16; // rbp
  __int64 NextNeighborOnInterface; // rax
  __int64 NextInterfaceForThread; // rax
  __int128 *v19; // [rsp+20h] [rbp-68h]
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
  IppGetThreadCompartmentInfo(v4, &v20);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v14 = v6 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v20, 0LL, v1);
    v16 = (_QWORD *)InterfaceForThread;
    if ( !InterfaceForThread )
      goto LABEL_17;
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
    while ( 1 )
    {
      Neighbor = (_LIST_ENTRY **)NextNeighborOnInterface;
      IppDereferenceInterface(v16);
      if ( Neighbor )
        break;
LABEL_17:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, &v20, v1);
      v16 = (_QWORD *)NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        goto LABEL_6;
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = (_LIST_ENTRY *)v16[2];
    }
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    v9 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v10 = *(unsigned int ***)(SubInterfaceByLuid + 8);
      v23 = 0LL;
      LOBYTE(v8) = 1;
      v11 = *v10;
      v22 = 0LL;
      v19 = &v20;
      if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v11, v11 + 1, v8) )
        Neighbor = IppFindNeighbor(*(_QWORD *)(v9 + 8), (_LIST_ENTRY *)v9, v1 + 2);
      IppDereferenceSubInterface((PVOID)v9);
    }
LABEL_6:
    if ( !Neighbor )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  }
  v12 = Neighbor[2];
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = v12->Blink[1].Flink;
    v1[1] = v12[1].Flink;
    memmove(v1 + 2, Neighbor + 21, v5);
  }
  IppFillNeighborParameters(Neighbor, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 72), v19);
  IppDereferenceNeighbor((volatile signed __int64 *)Neighbor);
  return 0LL;
}
