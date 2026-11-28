/*
 * XREFs of GetSidSubAuthority @ 0x1800E15B0
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCC4 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     BasepCreateLowBox @ 0x1800F8C98 (BasepCreateLowBox.c)
 *     BasepCreateAppContainer @ 0x18018DCA0 (BasepCreateAppContainer.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
