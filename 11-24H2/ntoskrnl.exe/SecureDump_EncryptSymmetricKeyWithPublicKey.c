/*
 * XREFs of SecureDump_EncryptSymmetricKeyWithPublicKey
 * Callers:
 *     SecureDump_Init
 *     SecureDump_ReInitialize
 * Callees:
 *     BCryptCloseAlgorithmProvider
 *     BCryptDestroyKey
 *     BCryptEncrypt
 *     BCryptGetProperty
 *     BCryptImportKeyPair
 *     BCryptOpenAlgorithmProvider
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SecureDump_LogErrorEvent
 */

__int64 SecureDump_EncryptSymmetricKeyWithPublicKey()
{
  UCHAR *v0; // rsi
  int v1; // edi
  void *v2; // rdx
  NTSTATUS Property; // ebx
  const WCHAR *v4; // r8
  UCHAR *Pool2; // rax
  ULONG v6; // r9d
  ULONG pcbResult; // [rsp+28h] [rbp-50h]
  ULONG dwFlags; // [rsp+30h] [rbp-48h]
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+50h] [rbp-28h] BYREF
  _QWORD pPaddingInfo[4]; // [rsp+58h] [rbp-20h] BYREF
  ULONG cbInput; // [rsp+B0h] [rbp+38h] BYREF
  int pbOutput; // [rsp+B8h] [rbp+40h] BYREF
  ULONG v14; // [rsp+C0h] [rbp+48h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+C8h] [rbp+50h] BYREF

  pPaddingInfo[0] = L"SHA256";
  cbInput = 0;
  v0 = 0LL;
  phAlgorithm = 0LL;
  phKey = 0LL;
  v1 = 1;
  pPaddingInfo[1] = 0LL;
  pPaddingInfo[2] = 0LL;
  pbOutput = 0;
  v14 = 0;
  dword_140E662BC = 2;
  Property = BCryptExportKey(hObject, 0LL, L"KeyDataBlob", 0LL, 0, &cbInput, 0);
  if ( Property >= 0 )
  {
    Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, cbInput, 'pmdS');
    v0 = Pool2;
    if ( !Pool2 )
    {
LABEL_3:
      Property = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_14;
    }
    Property = BCryptExportKey(hObject, 0LL, L"KeyDataBlob", Pool2, cbInput, &cbInput, 0);
    if ( Property >= 0 )
    {
      Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RSA", 0LL, 1u);
      if ( Property >= 0 )
      {
        Property = BCryptImportKeyPair(
                     phAlgorithm,
                     v2,
                     v4,
                     &phKey,
                     *((PUCHAR *)&xmmword_140E66278 + 1),
                     ::dwFlags,
                     dwFlags);
        if ( Property < 0
          || (Property = BCryptGetProperty(phKey, L"KeyLength", (PUCHAR)&pbOutput, v6, &v14, pcbResult), Property < 0) )
        {
          v1 = 3;
        }
        else if ( pbOutput == 2048 )
        {
          Property = BCryptEncrypt(phKey, v0, cbInput, pPaddingInfo, 0LL, 0, 0LL, 0, &::pcbResult, 4u);
          if ( Property >= 0 )
          {
            qword_140E66298 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ::pcbResult, 'pmdS');
            if ( !qword_140E66298 )
            {
              goto LABEL_3;
            }
            Property = BCryptEncrypt(
                         phKey,
                         v0,
                         cbInput,
                         pPaddingInfo,
                         0LL,
                         0,
                         (PUCHAR)qword_140E66298,
                         ::pcbResult,
                         &::pcbResult,
                         4u);
          }
        }
        else
        {
          v1 = 4;
          Property = STATUS_UNSUCCESSFUL;
        }
      }
    }
  }
LABEL_14:
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, (ULONG)v2);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
  }
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 0);
  }
  if ( Property < 0 )
  {
    SecureDump_LogErrorEvent(v1, (__int64)v2, (__int64)v4);
  }
  return (unsigned int)Property;
}
