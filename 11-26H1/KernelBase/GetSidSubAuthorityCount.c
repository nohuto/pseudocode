/*
 * XREFs of GetSidSubAuthorityCount @ 0x1800ED120
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54 (VerifyParametersAndGetEffectivePackageMoniker.c)
 * Callees:
 *     <none>
 */

PUCHAR __stdcall GetSidSubAuthorityCount(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthorityCountSid(pSid);
}
