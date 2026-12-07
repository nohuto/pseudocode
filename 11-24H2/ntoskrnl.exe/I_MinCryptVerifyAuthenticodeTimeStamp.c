/*
 * XREFs of I_MinCryptVerifyAuthenticodeTimeStamp
 * Callers:
 *     I_MinCryptGetSigningTime
 * Callees:
 *     __security_check_cookie
 *     I_MinAsn1ParseSingleAttribute
 *     I_MinCryptFindSignerCertificateByIssuerAndSerialNumber
 *     I_MinCryptVerifySignerAuthenticatedAttributes
 *     MinAsn1DecodeTime
 *     MinAsn1ExtractValues
 *     MinCryptDecodeHashAlgorithmIdentifier
 *     MinCryptHashMemory
 *     MinCryptVerifyCertificateWithPolicy2
 *     MinCryptVerifySignedHash2
 */

__int64 __fastcall I_MinCryptVerifyAuthenticodeTimeStamp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        LARGE_INTEGER *a6,
        _DWORD *a7,
        LARGE_INTEGER *a8,
        __int32 *a9)
{
  unsigned int v9; // edx
  _BYTE *v10; // rcx
  int v12; // eax
  int v13; // ebx
  __int64 SignerCertificateByIssuerAndSerialNumber; // rax
  __int64 v15; // r14
  __int32 v16; // esi
  __int64 v17; // r8
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h]
  _DWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v23; // [rsp+48h] [rbp-B8h]
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+70h] [rbp-90h]
  unsigned int v27[4]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v28[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[16]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v30[8]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int8 *v31; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v32[4]; // [rsp+100h] [rbp+0h] BYREF

  v9 = *(_DWORD *)a1;
  v10 = *(_BYTE **)(a1 + 8);
  v22[1] = 0;
  v19 = 0;
  v21 = a3;
  v24 = 0LL;
  v20 = 11;
  v12 = MinAsn1ExtractValues(v10, v9, &v20, (__int64)&qword_14000D410, 9u, (__int64)v25);
  if ( v12 > 0 )
  {
    v12 = v26;
  }
  if ( v12 < 0 )
  {
    *a7 |= 0x50000u;
    return (unsigned int)-1073740760;
  }
  SignerCertificateByIssuerAndSerialNumber = I_MinCryptFindSignerCertificateByIssuerAndSerialNumber(v27, v28, a4, a5);
  v15 = SignerCertificateByIssuerAndSerialNumber;
  if ( !SignerCertificateByIssuerAndSerialNumber
    || (int)MinCryptVerifyCertificateWithPolicy2(
              SignerCertificateByIssuerAndSerialNumber,
              a4,
              a5,
              (__int64)qword_140B56BC0,
              a6,
              0LL) < 0 )
  {
    *a7 |= 0x60000u;
    return (unsigned int)-1073740760;
  }
  v16 = MinCryptDecodeHashAlgorithmIdentifier((__int64)v29);
  if ( !v16 )
  {
    v13 = -1073740760;
LABEL_10:
    *a7 |= 0x40000u;
    return (unsigned int)v13;
  }
  v13 = MinCryptHashMemory(v16, 1u, v21 + 272, v32, (int *)&v19);
  if ( v13 < 0 )
  {
    goto LABEL_10;
  }
  if ( v30[0] )
  {
    v13 = I_MinCryptVerifySignerAuthenticatedAttributes(v16, v32, (int *)&v19, (__int64)v30);
    if ( v13 < 0 )
    {
      goto LABEL_10;
    }
  }
  v13 = MinCryptVerifySignedHash2(v16, v32, v19, &v31, v15 + 176, (__int64)qword_140B56BC0);
  if ( v13 < 0 )
  {
    goto LABEL_10;
  }
  v22[0] = 9;
  v23 = qword_140B54BF8;
  if ( I_MinAsn1ParseSingleAttribute((__int64)v22, (__int64)v30, v17, &v24) )
  {
    if ( !MinAsn1DecodeTime((__int64)&v24, a8) )
    {
      a8->QuadPart = 0LL;
    }
    *a9 = v16;
  }
  else
  {
    return (unsigned int)-1073740760;
  }
  return (unsigned int)v13;
}
