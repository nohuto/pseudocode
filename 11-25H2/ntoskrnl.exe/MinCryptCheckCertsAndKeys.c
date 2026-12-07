/*
 * XREFs of MinCryptCheckCertsAndKeys
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     __security_check_cookie
 *     I_MinCryptFindIssuerCertificateByName
 *     memcmp
 *     memset_0
 *     MinAsn1ParseCertificate
 *     MinCryptVerifySignedHash
 */

__int64 __fastcall MinCryptCheckCertsAndKeys(
        int a1,
        void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  unsigned int v12; // edi
  unsigned int v13; // ebx
  unsigned int i; // esi
  unsigned int v15; // eax
  __int64 IssuerCertificateByName; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-138h] BYREF
  int v19; // [rsp+40h] [rbp-128h]
  void *Buf1; // [rsp+48h] [rbp-120h]

  v12 = -1073740760;
  memset_0(v18, 0, 0xF0uLL);
  v13 = 0;
  for ( i = 0; i < a6; ++i )
  {
    if ( (int)MinAsn1ParseCertificate(*(_BYTE **)(a5 + 16LL * i + 8), *(_DWORD *)(a5 + 16LL * i), (__int64)v18) >= 0 )
    {
      v15 = *(_DWORD *)(a4 + 16);
      if ( v19 == v15 && !memcmp(Buf1, *(const void **)(a4 + 24), v15) )
      {
        return v13;
      }
      IssuerCertificateByName = I_MinCryptFindIssuerCertificateByName(
                                  (unsigned int *)(a4 + 112),
                                  1u,
                                  (__int64)v18,
                                  0LL,
                                  0LL);
      if ( IssuerCertificateByName )
      {
        return (unsigned int)MinCryptVerifySignedHash(
                               a1,
                               a2,
                               a3,
                               (unsigned __int8 **)(a4 + 64),
                               IssuerCertificateByName + 176);
      }
    }
  }
  if ( a8 )
  {
    return (unsigned int)-1073741822;
  }
  return v12;
}
