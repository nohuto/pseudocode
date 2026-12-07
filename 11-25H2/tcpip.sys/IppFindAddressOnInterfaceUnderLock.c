/*
 * XREFs of IppFindAddressOnInterfaceUnderLock
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IppDeleteBroadcastAddressForRoute
 *     IppHandleWolContextEviction
 *     IppUpdateAddressTypeUnderLock
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceExUnderLock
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
