/*
 * XREFs of IppGetAddressSet @ 0x140097D50
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x1400979CC (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D7AC (IppRemoveLocalAddressUnderLock.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x14017C480 (IpFlcReturnNetworkAddressList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 == 1 )
    return a1 + 592;
  if ( a2 == 2 )
    return a1 + 616;
  result = a1 + 640;
  if ( a2 != 4 )
    return a1 + 664;
  return result;
}
