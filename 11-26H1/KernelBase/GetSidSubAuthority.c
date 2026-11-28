/*
 * XREFs of GetSidSubAuthority @ 0x18009FEC0
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     BasepCreateLowBox @ 0x18009F5BC (BasepCreateLowBox.c)
 *     BasepCreateAppContainer @ 0x18018CDB0 (BasepCreateAppContainer.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
