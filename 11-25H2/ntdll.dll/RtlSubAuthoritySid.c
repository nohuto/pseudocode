/*
 * XREFs of RtlSubAuthoritySid
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PULONG RtlSubAuthoritySid(PSID Sid, ULONG SubAuthority)
{
  return (PULONG)((char *)Sid + 4 * SubAuthority + 8);
}
