/*
 * XREFs of Ipv4GetAllMulticastForwardingParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters
 */

__int64 __fastcall Ipv4GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(&Ipv4Global, a1);
}
