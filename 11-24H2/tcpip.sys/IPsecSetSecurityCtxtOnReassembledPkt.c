/*
 * XREFs of IPsecSetSecurityCtxtOnReassembledPkt
 * Callers:
 *     Ipv4pReassembleDatagram
 *     Ipv6pReassembleDatagram
 * Callees:
 *     IpSecSetSecurityContext
 */

__int64 __fastcall IPsecSetSecurityCtxtOnReassembledPkt(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*a1 || (result = IpSecSetSecurityContext((NET_BUFFER_LIST *)a2, *a1)) == 0 )
  {
    *a1 = 0LL;
  }
  return result;
}
