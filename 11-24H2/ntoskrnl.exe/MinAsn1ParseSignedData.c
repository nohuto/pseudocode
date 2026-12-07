/*
 * XREFs of MinAsn1ParseSignedData
 * Callers:
 *     MinAsn1ExtractParsedCertificatesFromSignedData
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     MinAsn1ExtractValues
 */

__int64 __fastcall MinAsn1ParseSignedData(_BYTE *a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 24;
  result = MinAsn1ExtractValues(a1, a2, &v5, (__int64)&qword_14000CF90, 0x13u, a3);
  if ( (int)result > 0 )
  {
    return *(unsigned int *)(a3 + 16);
  }
  return result;
}
