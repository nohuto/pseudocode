/*
 * XREFs of IppGetAddressSet
 * Callers:
 *     IpFlcReturnNetworkAddressList
 *     IppFindOrCreateLocalAddress
 *     IppGetAllLocalAddressParameters
 *     IppRemoveLocalAddressUnderLock
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 == 1 )
  {
    return a1 + 592;
  }
  if ( a2 == 2 )
  {
    return a1 + 616;
  }
  result = a1 + 640;
  if ( a2 != 4 )
  {
    return a1 + 664;
  }
  return result;
}
