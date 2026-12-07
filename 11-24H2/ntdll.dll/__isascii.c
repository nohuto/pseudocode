/*
 * XREFs of __isascii
 * Callers:
 *     RtlEthernetStringToAddressA
 *     RtlIpv4StringToAddressA
 *     RtlIpv4StringToAddressExA
 *     RtlIpv6StringToAddressA
 *     RtlIpv6StringToAddressExA
 * Callees:
 *     <none>
 */

int __cdecl _isascii(int C)
{
  return (unsigned int)C < 0x80;
}
