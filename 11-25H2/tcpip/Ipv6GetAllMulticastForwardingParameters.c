/*
 * XREFs of Ipv6GetAllMulticastForwardingParameters @ 0x140197BC0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x140184A70 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv6GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters((int *)&Ipv6Global, a1);
}
