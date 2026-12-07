/*
 * XREFs of strnlen_s
 * Callers:
 *     Ipv6pCreateDNSSLEntry
 * Callees:
 *     <none>
 */

size_t __cdecl strnlen_s(const char *Str, size_t MaxCount)
{
  size_t result; // rax

  result = 0LL;
  if ( Str )
  {
    return strnlen(Str, 0x100uLL);
  }
  return result;
}
