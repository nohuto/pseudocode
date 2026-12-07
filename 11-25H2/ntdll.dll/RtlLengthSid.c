/*
 * XREFs of RtlLengthSid
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG RtlLengthSid(PSID Sid)
{
  return 4 * *((unsigned __int8 *)Sid + 1) + 8;
}
