/*
 * XREFs of IN6_IS_ADDR_MULTICAST
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppFillMulticastAddressStructs
 *     IppFillUnicastAddressRod
 *     IppFillUnicastAddressStructs
 *     IppGetExternalScopeId
 *     IppLbPrevalidateReceive
 *     IppReceiveHeadersHelper
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_MULTICAST(const IN6_ADDR *a)
{
  return a->u.Byte[0] == 0xFF;
}
