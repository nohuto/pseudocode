/*
 * XREFs of IppGetNextNeighbor @ 0x140109248
 * Callers:
 *     IppProtocolNeighborRundown @ 0x140109048 (IppProtocolNeighborRundown.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x14004E250 (IppGetNextInterface.c)
 *     IppFindInterfaceByLuid @ 0x14004E3E0 (IppFindInterfaceByLuid.c)
 *     IppGetNextNeighborOnInterface @ 0x1401093F0 (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IppGetNextNeighbor(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 NextNeighborOnInterface; // rdi
  _QWORD *InterfaceByLuid; // rbx
  __int64 v9; // r8
  __int64 i; // rdx
  _QWORD *NextInterface; // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = *a2;
  NextNeighborOnInterface = 0LL;
  InterfaceByLuid = IppFindInterfaceByLuid(a1, &v13);
  if ( !InterfaceByLuid )
    goto LABEL_5;
  v9 = a4;
  for ( i = a3; ; i = 0LL )
  {
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceByLuid, i, v9);
    IppDereferenceInterface(InterfaceByLuid);
    if ( NextNeighborOnInterface )
      break;
LABEL_5:
    NextInterface = IppGetNextInterface(a1, &v13);
    InterfaceByLuid = NextInterface;
    if ( !NextInterface )
      return NextNeighborOnInterface;
    v9 = 0LL;
    v13 = NextInterface[2];
  }
  return NextNeighborOnInterface;
}
