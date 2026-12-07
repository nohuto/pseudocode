/*
 * XREFs of SeValidateFileAsImageType
 * Callers:
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeValidateFileAsImageType(__int64 a1)
{
  if ( qword_140F05048 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225659LL;
  }
}
