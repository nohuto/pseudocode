/*
 * XREFs of strnlen_s @ 0x140141FAC
 * Callers:
 *     Ipv6pCreateDNSSLEntry @ 0x140135144 (Ipv6pCreateDNSSLEntry.c)
 * Callees:
 *     <none>
 */

size_t __cdecl strnlen_s(const char *Str, size_t MaxCount)
{
  size_t result; // rax

  result = 0LL;
  if ( Str )
    return strnlen(Str, 0x100uLL);
  return result;
}
