/*
 * XREFs of Ipv6pSendRedirect @ 0x140196510
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pSendRedirectHelper @ 0x140196540 (Ipv6pSendRedirectHelper.c)
 */

__int64 __fastcall Ipv6pSendRedirect(__int64 a1)
{
  return Ipv6pSendRedirectHelper(*(void **)(a1 + 248));
}
