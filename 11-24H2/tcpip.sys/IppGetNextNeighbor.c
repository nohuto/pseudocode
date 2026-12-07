/*
 * XREFs of IppGetNextNeighbor
 * Callers:
 *     IppProtocolNeighborRundown
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByLuid
 *     IppGetNextInterface
 *     IppGetNextNeighborOnInterface
 */

__int64 __fastcall IppGetNextNeighbor(__int64 a1, KSPIN_LOCK *a2, const void *a3, const void *a4)
{
  __int64 NextNeighborOnInterface; // rdi
  KSPIN_LOCK *InterfaceByLuid; // rbx
  const void *v9; // r8
  const void *i; // rdx
  KSPIN_LOCK *NextInterface; // rax
  KSPIN_LOCK v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = *a2;
  NextNeighborOnInterface = 0LL;
  InterfaceByLuid = IppFindInterfaceByLuid(a1, &v13);
  if ( !InterfaceByLuid )
  {
    goto LABEL_5;
  }
  v9 = a4;
  for ( i = a3; ; i = 0LL )
  {
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceByLuid, i, v9);
    IppDereferenceInterface(InterfaceByLuid);
    if ( NextNeighborOnInterface )
    {
      break;
    }
LABEL_5:
    NextInterface = IppGetNextInterface(a1, &v13);
    InterfaceByLuid = NextInterface;
    if ( !NextInterface )
    {
      return NextNeighborOnInterface;
    }
    v9 = 0LL;
    v13 = NextInterface[2];
  }
  return NextNeighborOnInterface;
}
