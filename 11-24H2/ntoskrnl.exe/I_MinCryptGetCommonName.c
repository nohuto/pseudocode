/*
 * XREFs of I_MinCryptGetCommonName
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     MinAsn1ParseAndDecodeRDNComponent
 */

char __fastcall I_MinCryptGetCommonName(__int64 a1, __int64 a2)
{
  char result; // al
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  v4 = 0LL;
  result = MinAsn1ParseAndDecodeRDNComponent(a1, a2, &v5, (__int64)&v4);
  if ( result )
  {
    *(_BYTE *)(a2 + 10) = v5;
    *(_QWORD *)a2 = *((_QWORD *)&v4 + 1);
    *(_WORD *)(a2 + 8) = v4;
  }
  return result;
}
