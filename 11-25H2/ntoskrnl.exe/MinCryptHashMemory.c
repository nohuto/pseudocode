/*
 * XREFs of MinCryptHashMemory
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     I_MinCryptVerifyRFC3161TimeStamp
 *     I_MinCryptVerifySignerAuthenticatedAttributes
 *     MinCrypK_HashMemory
 *     MinCrypK_VerifySignedDataKModeEx
 *     MinCryptParseRevocationList
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     HashpHashMemory
 */

__int64 __fastcall MinCryptHashMemory(__int32 a1, unsigned int a2, __int64 a3, _OWORD *a4, int *a5)
{
  return HashpHashMemory(a1, a2, a3, a4, a5);
}
