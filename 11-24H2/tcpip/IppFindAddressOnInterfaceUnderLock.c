/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1400DB148
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x140094DBC (IppValidateSetAllRouteParameters.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400DB104 (IppUpdateAddressTypeUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x14011B554 (IppDeleteBroadcastAddressForRoute.c)
 *     IppHandleWolContextEviction @ 0x14017D444 (IppHandleWolContextEviction.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14000FE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 */

PVOID *__fastcall IppFindAddressOnInterfaceUnderLock(_QWORD *a1, UCHAR *a2)
{
  PVOID *result; // rax

  result = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  if ( result && *((_DWORD *)result + 6) == 1 && *((int *)result + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)result);
    return 0LL;
  }
  return result;
}
