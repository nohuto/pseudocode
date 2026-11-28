/*
 * XREFs of INET_IS_ADDR_LOOPBACK @ 0x1400D38A0
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1400509C0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppValidateSetAllRouteParameters @ 0x14009517C (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D55C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x140183CB0 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x140184C14 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_IS_ADDR_LOOPBACK(__int16 a1, __int64 a2)
{
  if ( a1 != 23 )
    return *(_BYTE *)a2 == 127;
  return !*(_WORD *)a2
      && !*(_WORD *)(a2 + 2)
      && !*(_WORD *)(a2 + 4)
      && !*(_WORD *)(a2 + 6)
      && !*(_WORD *)(a2 + 8)
      && !*(_WORD *)(a2 + 10)
      && !*(_WORD *)(a2 + 12)
      && *(_WORD *)(a2 + 14) == 256;
}
