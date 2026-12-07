/*
 * XREFs of I_MinCryptCheckEKURequirements
 * Callers:
 *     I_MinCryptFindIssuerCertificateByName
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     MinAsn1StringToOid
 */

char __fastcall I_MinCryptCheckEKURequirements(unsigned int a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  unsigned int v7; // eax
  __int64 v8; // rdi
  _BYTE *v9; // rcx
  size_t v10; // r15
  unsigned int i; // esi
  _BYTE *Size; // [rsp+20h] [rbp-C8h] BYREF
  void *Buf2; // [rsp+28h] [rbp-C0h]
  char v15; // [rsp+30h] [rbp-B8h] BYREF

  HIDWORD(Size) = 0;
  v3 = 0;
  if ( !a1 )
  {
    return 1;
  }
  if ( !a3 )
  {
    return 1;
  }
  v7 = *(_DWORD *)(a3 + 8);
  if ( !v7 )
  {
    return 1;
  }
  if ( v7 <= a1 )
  {
    v8 = 0LL;
    Buf2 = &v15;
LABEL_6:
    if ( (unsigned int)v8 >= *(_DWORD *)(a3 + 8) )
    {
      return v3;
    }
    v9 = *(_BYTE **)(a3 + 8 * v8 + 16);
    v3 = 0;
    LODWORD(Size) = 127;
    if ( (int)MinAsn1StringToOid(v9, &Size) >= 0 )
    {
      v10 = (unsigned int)Size;
      for ( i = 0; i < a1; ++i )
      {
        if ( *(_DWORD *)(a2 + 16LL * i) == (_DWORD)v10 && !memcmp(*(const void **)(a2 + 16LL * i + 8), Buf2, v10) )
        {
          v3 = 1;
          v8 = (unsigned int)(v8 + 1);
          goto LABEL_6;
        }
      }
      return v3;
    }
  }
  return 0;
}
