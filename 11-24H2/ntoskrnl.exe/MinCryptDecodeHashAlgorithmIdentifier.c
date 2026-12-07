/*
 * XREFs of MinCryptDecodeHashAlgorithmIdentifier
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     I_MinCryptVerifyRFC3161TimeStamp
 *     MinCrypK_VerifySignedDataKModeEx
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     __security_check_cookie
 *     MinAsn1ParseAlgorithmIdentifier
 *     MinCryptDecodeOid
 */

__int64 __fastcall MinCryptDecodeHashAlgorithmIdentifier(__int64 a1)
{
  _BYTE v2[32]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v3[8]; // [rsp+40h] [rbp-38h] BYREF

  if ( (int)MinAsn1ParseAlgorithmIdentifier(a1, (__int64)v2) >= 0 )
  {
    return MinCryptDecodeOid((__int64)byte_140B5A8D0, 0x14u, v3);
  }
  else
  {
    return 0LL;
  }
}
