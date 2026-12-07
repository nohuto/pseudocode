/*
 * XREFs of IppFindAddressInScope
 * Callers:
 *     InetValidateLocalAddressAf
 *     IpInvalidatePathCachedInformation
 *     IpNlpValidateLocalAddress
 *     IppGetAllBestRouteParameters
 *     IppGetInterfaceIndexFromSocketOption
 *     IppProcessPhysicalInterfaceRequest
 *     UdpSendMessages
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 */

PVOID *__fastcall IppFindAddressInScope(__int64 a1, unsigned int a2, UCHAR *a3)
{
  PVOID *result; // rax

  result = IppFindAddressInScopeEx(a1, a2, a3);
  if ( result && *((_DWORD *)result + 6) == 1 && *((int *)result + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)result);
    return 0LL;
  }
  return result;
}
