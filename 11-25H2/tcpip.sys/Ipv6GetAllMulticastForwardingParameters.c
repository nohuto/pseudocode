/*
 * XREFs of Ipv6GetAllMulticastForwardingParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters
 */

__int64 __fastcall Ipv6GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters((int *)&Ipv6Global, a1);
}
