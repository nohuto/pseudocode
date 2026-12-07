/*
 * XREFs of MinCrypK_VerifySignedDataKModeEx
 * Callers:
 *     MinCrypK_VerifySignedDataKMode
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     I_MinCryptBuildErrorPolicy
 *     I_MinCryptFindSignerCertificateByIssuerAndSerialNumber
 *     I_MincryptFreeChainInfo
 *     I_MinCryptGetPlatformManifestBinaryIDAttribute
 *     I_MinCryptGetSigningTime
 *     I_MinCryptVerifySignerAuthenticatedAttributes
 *     memset_0
 *     MinAsn1ExtractContent
 *     MinAsn1ParseSignedData
 *     MinAsn1ParseSignedDataCertificatesEx
 *     MinAsn1SignedDataGetContent
 *     MinCryptDecodeHashAlgorithmIdentifier
 *     MinCryptHashMemory
 *     MincryptIsTimestampBeforeRevocation
 *     MinCryptVerifyCertificateWithPolicy2
 *     MinCryptVerifySignedHash2
 *     RtlCompareMemory
 */

__int64 __fastcall MinCrypK_VerifySignedDataKModeEx(
        _BYTE *a1,
        unsigned int a2,
        __int64 a3,
        ULONG a4,
        __int64 a5,
        LARGE_INTEGER *a6,
        unsigned int *a7)
{
  int v9; // ebx
  PVOID Pool2; // rax
  void *v11; // r13
  signed int IsTimestampBeforeRevocation; // edi
  __int64 v13; // rsi
  ULONG LowPart; // ecx
  __int64 v15; // rax
  unsigned int v16; // r15d
  __int64 SignerCertificateByIssuerAndSerialNumber; // rax
  _DWORD *v18; // r12
  int v19; // eax
  __int64 v20; // r8
  LARGE_INTEGER v21; // rcx
  unsigned int i; // eax
  __int32 v23; // r15d
  LARGE_INTEGER v24; // rax
  bool v25; // zf
  __int64 v27; // [rsp+30h] [rbp-C8h]
  __int64 v28; // [rsp+38h] [rbp-C0h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-B8h] BYREF
  LARGE_INTEGER v30; // [rsp+48h] [rbp-B0h] BYREF
  int v31; // [rsp+50h] [rbp-A8h]
  unsigned int v32; // [rsp+54h] [rbp-A4h]
  __int64 v33; // [rsp+58h] [rbp-A0h]
  __int64 v34; // [rsp+60h] [rbp-98h]
  PVOID v35; // [rsp+68h] [rbp-90h]
  __int128 v36; // [rsp+70h] [rbp-88h] BYREF
  __int128 v37; // [rsp+80h] [rbp-78h] BYREF
  __int128 v38; // [rsp+90h] [rbp-68h]
  __int128 v39; // [rsp+A0h] [rbp-58h]
  __int64 v40; // [rsp+B0h] [rbp-48h]
  LARGE_INTEGER *v41; // [rsp+B8h] [rbp-40h]

  v30.LowPart = a4;
  v34 = a3;
  v33 = a5;
  v41 = a6;
  HIDWORD(v27) = 0;
  v9 = 0;
  v36 = 0LL;
  v31 = 0;
  v28 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v29 = 10;
  memset_0(a7, 0, 0x50uLL);
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xAD0uLL, 'rcIC');
  v11 = Pool2;
  v35 = Pool2;
  if ( !Pool2 )
  {
    IsTimestampBeforeRevocation = -1073741801;
    goto LABEL_57;
  }
  v13 = (__int64)Pool2 + 2400;
  if ( (int)MinAsn1ParseSignedData(a1, a2, (__int64)Pool2 + 2400) < 0 )
  {
    goto LABEL_4;
  }
  if ( *(_DWORD *)(v13 + 32) != 9 || RtlCompareMemory(qword_140B50F38, *(const void **)(v13 + 40), 9uLL) != 9 )
  {
    goto LABEL_55;
  }
  LowPart = v30.LowPart;
  if ( !v30.LowPart || (v15 = v34) == 0 )
  {
    if ( !*(_DWORD *)(v13 + 80) || !*(_DWORD *)(v13 + 96) )
    {
      goto LABEL_4;
    }
    *(_OWORD *)a7 = *(_OWORD *)(v13 + 80);
    if ( (int)MinAsn1SignedDataGetContent(v13, a7 + 4) > 0 )
    {
      v31 = 1;
      goto LABEL_16;
    }
LABEL_55:
    v9 = 0x40000;
    goto LABEL_56;
  }
  if ( *(_DWORD *)(v13 + 80) )
  {
    *(_OWORD *)a7 = *(_OWORD *)(v13 + 80);
  }
  *((_QWORD *)a7 + 3) = v15;
  a7[4] = LowPart;
LABEL_16:
  if ( !*(_DWORD *)(v13 + 160) )
  {
LABEL_4:
    v9 = 327680;
LABEL_56:
    IsTimestampBeforeRevocation = -1073740760;
    goto LABEL_57;
  }
  if ( (int)MinAsn1ParseSignedDataCertificatesEx(v13 + 112, &v29, (__int64)v11) < 0
    || (v16 = v29) == 0
    || (SignerCertificateByIssuerAndSerialNumber = I_MinCryptFindSignerCertificateByIssuerAndSerialNumber(
                                                     (unsigned int *)(v13 + 192),
                                                     (unsigned int *)(v13 + 208),
                                                     v29,
                                                     (__int64)v11),
        (v40 = SignerCertificateByIssuerAndSerialNumber) == 0) )
  {
    v9 = 393216;
    goto LABEL_56;
  }
  *((_OWORD *)a7 + 2) = *(_OWORD *)(SignerCertificateByIssuerAndSerialNumber + 16);
  v18 = (_DWORD *)(v13 + 240);
  *((_OWORD *)a7 + 3) = *(_OWORD *)(v13 + 240);
  *((_OWORD *)a7 + 4) = *(_OWORD *)(v13 + 288);
  v19 = MinCryptVerifyCertificateWithPolicy2(
          SignerCertificateByIssuerAndSerialNumber,
          v16,
          (__int64)v11,
          v33,
          a6,
          (const void **)(v13 + 240));
  IsTimestampBeforeRevocation = v19;
  if ( v19 < 0 )
  {
    if ( v19 != -1073740285 )
    {
      goto LABEL_57;
    }
    LODWORD(v28) = 1;
  }
  if ( !*v18
    || (IsTimestampBeforeRevocation = I_MinCryptGetPlatformManifestBinaryIDAttribute(v13 + 240, (__int64)a6, v20),
        IsTimestampBeforeRevocation >= 0) )
  {
    if ( !v33 || (*(_DWORD *)(v33 + 4) & 0x10) == 0 )
    {
      v21 = a6[2];
      if ( v21.QuadPart )
      {
        for ( i = 0; ; ++i )
        {
          v32 = i;
          if ( i >= *(_DWORD *)(v21.QuadPart + 48) )
          {
            break;
          }
        }
      }
    }
    v23 = MinCryptDecodeHashAlgorithmIdentifier(v13 + 224);
    if ( !v23 )
    {
      goto LABEL_55;
    }
    if ( v31 )
    {
      if ( (int)MinAsn1ExtractContent(
                  *(_BYTE **)(v13 + 104),
                  *(_DWORD *)(v13 + 96),
                  (unsigned int *)&v36,
                  (_QWORD *)&v36 + 1) < 0 )
      {
        goto LABEL_55;
      }
    }
    else
    {
      LODWORD(v36) = v30.LowPart;
      *((_QWORD *)&v36 + 1) = v34;
    }
    IsTimestampBeforeRevocation = MinCryptHashMemory(v23, 1u, (__int64)&v36, (_OWORD *)(v13 + 304), (int *)&v28 + 1);
    if ( IsTimestampBeforeRevocation < 0
      || *v18
      && (IsTimestampBeforeRevocation = I_MinCryptVerifySignerAuthenticatedAttributes(
                                          v23,
                                          (_OWORD *)(v13 + 304),
                                          (int *)&v28 + 1,
                                          v13 + 240),
          IsTimestampBeforeRevocation < 0)
      || (IsTimestampBeforeRevocation = MinCryptVerifySignedHash2(
                                          v23,
                                          (void *)(v13 + 304),
                                          HIDWORD(v28),
                                          (unsigned __int8 **)(v13 + 272),
                                          v40 + 176,
                                          0LL),
          LODWORD(v27) = IsTimestampBeforeRevocation,
          IsTimestampBeforeRevocation < 0) )
    {
      v9 = 0x40000;
      goto LABEL_57;
    }
    if ( (_DWORD)v28 )
    {
      LODWORD(v28) = 0;
      v30.QuadPart = 0LL;
      if ( (int)I_MinCryptGetSigningTime(v13, v29, (__int64)v11, (LARGE_INTEGER *)&v37, &v30, (__int32 *)&v28, v27, v28) < 0 )
      {
        goto LABEL_49;
      }
      v24 = v30;
      v25 = v30.QuadPart == 0;
      if ( v30.QuadPart <= 0 )
      {
LABEL_51:
        if ( v25 )
        {
          a6[1].LowPart |= 0x4000000u;
        }
        IsTimestampBeforeRevocation = MincryptIsTimestampBeforeRevocation((__int64)a6, &v30, (__int64)&v37);
        if ( IsTimestampBeforeRevocation >= 0 )
        {
          a6[1].LowPart &= ~0x200000u;
          IsTimestampBeforeRevocation = 0;
        }
        goto LABEL_57;
      }
      if ( v30.QuadPart < (__int64)v39
        || v30.QuadPart > *((__int64 *)&v39 + 1)
        || v30.QuadPart < a6[4].QuadPart
        || v30.QuadPart > a6[5].QuadPart )
      {
LABEL_49:
        v24.QuadPart = 0LL;
        v30.QuadPart = 0LL;
      }
      v25 = v24.QuadPart == 0;
      goto LABEL_51;
    }
  }
LABEL_57:
  if ( IsTimestampBeforeRevocation < 0 )
  {
    IsTimestampBeforeRevocation = I_MinCryptBuildErrorPolicy(IsTimestampBeforeRevocation, (__int64)a6, v9);
  }
  if ( (_DWORD)v37 )
  {
    I_MincryptFreeChainInfo((void *)v38);
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'rcIC');
  }
  return (unsigned int)IsTimestampBeforeRevocation;
}
