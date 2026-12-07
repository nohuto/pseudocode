/*
 * XREFs of MinCryptVerifySignedHash2
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MinCrypK_VerifySignedDataKModeEx
 *     MinCryptVerifyCertificateWithPolicy2
 *     MinCryptVerifySignedHash
 * Callees:
 *     ?MinCryptCopyAsn1IntToFixedBuffer@@YAJPEBEKPEAEK@Z
 *     __security_check_cookie
 *     Feature_CodeIntegrity_EccSupport__private_IsEnabledDeviceUsageNoInline
 *     HashpVerifyEcdsaSignature
 *     HashpVerifyPkcs1Signature
 *     MinAsn1ParseAlgorithmIdentifier
 *     MinAsn1ParseECCSignature
 *     MinAsn1ParsePublicKeyInfo
 *     MinAsn1ParseRSAPublicKey
 *     MinCryptDecodeOid
 */

__int64 __fastcall MinCryptVerifySignedHash2(
        int a1,
        void *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        __int64 a5,
        __int64 a6)
{
  size_t v7; // r12
  char v10; // bl
  int v11; // edi
  int v12; // ecx
  unsigned int v14; // ebx
  _BYTE *v15; // r14
  int v16; // eax
  _BYTE v17[32]; // [rsp+50h] [rbp-B0h] BYREF
  size_t Size; // [rsp+70h] [rbp-90h]
  unsigned __int8 *Src; // [rsp+78h] [rbp-88h]
  size_t v20; // [rsp+80h] [rbp-80h]
  unsigned __int8 *v21; // [rsp+88h] [rbp-78h]
  _BYTE v22[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  int v24; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v25; // [rsp+C8h] [rbp-38h]
  _BYTE v26[32]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v27[4]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v28[4]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int8 v29[1056]; // [rsp+110h] [rbp+10h] BYREF

  v7 = a3;
  v10 = 0;
  if ( (int)MinAsn1ParsePublicKeyInfo(a5, (__int64)v22) < 0
    || (int)MinAsn1ParseAlgorithmIdentifier((__int64)v23, (__int64)v26) < 0 )
  {
    return (unsigned int)-1073740760;
  }
  v11 = MinCryptDecodeOid((__int64)&qword_140B52730, 2u, v27);
  if ( v11 == 11776 )
  {
    v11 = MinCryptDecodeOid((__int64)&qword_140B52FF0, 3u, v28);
  }
  if ( !v11 )
  {
    return (unsigned int)-1073740760;
  }
  if ( v11 == 9216 )
  {
    if ( (int)MinAsn1ParseRSAPublicKey((__int64)&v24, (__int64)v17) < 0 )
    {
      return (unsigned int)-1073740760;
    }
    if ( a6 && (*(_BYTE *)(a6 + 4) & 0x40) != 0 )
    {
      v10 = 1;
    }
    v16 = HashpVerifyPkcs1Signature(
            a1,
            a2,
            v7,
            v21,
            (unsigned int)v20,
            Src,
            (unsigned int)Size,
            a4[1],
            *(unsigned int *)a4,
            v10);
    if ( v16 < 0 )
    {
      return (unsigned int)-1073740760;
    }
    return (unsigned int)v16;
  }
  else
  {
    if ( v11 == 11777 || v11 == 11778 )
    {
      if ( v11 == 11777 )
      {
        v14 = 32;
      }
      else
      {
        v14 = 48;
      }
    }
    else
    {
      if ( v11 != 11779 || !(unsigned int)Feature_CodeIntegrity_EccSupport__private_IsEnabledDeviceUsageNoInline() )
      {
        return (unsigned int)-1073740760;
      }
      v14 = 66;
    }
    if ( (int)MinAsn1ParseECCSignature((__int64)a4, (__int64)v17) < 0 )
    {
      return (unsigned int)-1073740760;
    }
    if ( v24 != 2 * v14 + 1 )
    {
      return (unsigned int)-1073740760;
    }
    v15 = v25;
    if ( *v25 != 4 )
    {
      return (unsigned int)-1073740760;
    }
    if ( (int)MinCryptCopyAsn1IntToFixedBuffer(Src, (unsigned int)Size, v29, v14) < 0 )
    {
      return (unsigned int)-1073740760;
    }
    if ( (int)MinCryptCopyAsn1IntToFixedBuffer(v21, (unsigned int)v20, &v29[v14], v14) < 0 )
    {
      return (unsigned int)-1073740760;
    }
    v12 = HashpVerifyEcdsaSignature(v11, v15 + 1, 2 * v14, (unsigned __int8 *)a2, v7, v29, 2 * v14);
    if ( v12 < 0 )
    {
      return (unsigned int)-1073740760;
    }
  }
  return (unsigned int)v12;
}
