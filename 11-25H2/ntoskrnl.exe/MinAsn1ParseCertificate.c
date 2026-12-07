/*
 * XREFs of MinAsn1ParseCertificate
 * Callers:
 *     MinAsn1ParseSignedDataCertificatesEx
 *     MinCryptCheckCertsAndKeys
 * Callees:
 *     MinAsn1ExtractValues
 */

__int64 __fastcall MinAsn1ParseCertificate(_BYTE *a1, unsigned int a2, __int64 a3)
{
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 20;
  v4 = MinAsn1ExtractValues(a1, a2, &v8, (__int64)&qword_14000D3E0, 0xFu, a3);
  if ( v4 > 0 )
  {
    v5 = *(_DWORD *)(a3 + 192);
    v4 = *(_DWORD *)(a3 + 16);
    if ( v5 )
    {
      ++*(_QWORD *)(a3 + 200);
      *(_DWORD *)(a3 + 192) = v5 - 1;
    }
    v6 = *(_DWORD *)(a3 + 208);
    if ( v6 )
    {
      ++*(_QWORD *)(a3 + 216);
      *(_DWORD *)(a3 + 208) = v6 - 1;
    }
  }
  return (unsigned int)v4;
}
