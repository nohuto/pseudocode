/*
 * XREFs of MinAsn1ParseRSAPublicKey
 * Callers:
 *     MinAsn1ParseECCSignature
 *     MinCryptIsKeyPresent
 *     MinCryptVerifySignedHash2
 *     SecureDump_ConvertToRsaBlob
 * Callees:
 *     MinAsn1ExtractValues
 */

__int64 __fastcall MinAsn1ParseRSAPublicKey(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 3;
  result = MinAsn1ExtractValues(*(_BYTE **)(a1 + 8), *(_DWORD *)a1, &v4, (__int64)&qword_14000D2D0, 4u, a2);
  if ( (int)result > 0 )
  {
    return *(unsigned int *)(a2 + 16);
  }
  return result;
}
