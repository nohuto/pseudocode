/*
 * XREFs of GetSidSubAuthorityCount @ 0x1800EB970
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCC4 (VerifyParametersAndGetEffectivePackageMoniker.c)
 * Callees:
 *     <none>
 */

PUCHAR __stdcall GetSidSubAuthorityCount(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthorityCountSid(pSid);
}
