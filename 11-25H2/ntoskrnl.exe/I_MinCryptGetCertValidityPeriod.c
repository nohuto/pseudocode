/*
 * XREFs of I_MinCryptGetCertValidityPeriod
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     MinAsn1DecodeTime
 */

char __fastcall I_MinCryptGetCertValidityPeriod(__int64 a1, LARGE_INTEGER *a2, LARGE_INTEGER *a3)
{
  if ( MinAsn1DecodeTime(a1 + 128, a2) && MinAsn1DecodeTime(a1 + 144, a3) )
  {
    return 1;
  }
  a2->QuadPart = 0LL;
  a3->QuadPart = 0LL;
  return 0;
}
