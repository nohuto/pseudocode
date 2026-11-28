/*
 * XREFs of IsValidSid @ 0x1800C8D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidSid(PSID pSid)
{
  if ( RtlValidSid(pSid) )
    return 1;
  RtlSetLastWin32Error(0x539u);
  return 0;
}
