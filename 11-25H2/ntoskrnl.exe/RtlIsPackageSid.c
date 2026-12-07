/*
 * XREFs of RtlIsPackageSid
 * Callers:
 *     NtCreateLowBoxToken
 *     ObpVerifyAccessToBoundaryEntry
 *     SepCreateAppContainerToken
 *     SepFilterToken
 * Callees:
 *     RtlCompareMemory
 */

BOOLEAN RtlIsPackageSid(PSID Sid)
{
  return *((_BYTE *)Sid + 1) >= 2u
      && *(_BYTE *)Sid == 1
      && RtlCompareMemory((char *)Sid + 2, &RtlpAppPackageAuthority, 6uLL) == 6
      && *((_DWORD *)Sid + 2) == 2;
}
