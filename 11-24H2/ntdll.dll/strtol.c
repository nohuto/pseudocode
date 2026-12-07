/*
 * XREFs of strtol
 * Callers:
 *     RtlIpv6StringToAddressA
 * Callees:
 *     strtoxlX
 */

int __cdecl strtol(const char *String, char **EndPtr, int Radix)
{
  return strtoxlX(
           (__int64)&_initiallocalestructinfo,
           (unsigned __int8 *)String,
           (unsigned __int8 **)EndPtr,
           Radix,
           0,
           0);
}
