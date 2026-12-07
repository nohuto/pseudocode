/*
 * XREFs of PsQueryProcessAttributesByToken
 * Callers:
 *     EtwpApplyPackageIdFilter
 * Callees:
 *     SeSecurityAttributePresent
 */

void __fastcall PsQueryProcessAttributesByToken(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  if ( a2 )
  {
    *a2 = SeSecurityAttributePresent(a1, (const UNICODE_STRING *)&PspSysAppIdClaim);
  }
  if ( a3 )
  {
    *a3 = SeSecurityAttributePresent(a1, (const UNICODE_STRING *)&PspPackagedAppClaim);
  }
}
