/*
 * XREFs of SecureDump_SymmetricEncryptionSetup
 * Callers:
 *     SecureDump_Init
 *     SecureDump_ReInitialize
 * Callees:
 *     BCryptGenerateSymmetricKey
 *     BCryptGenRandom
 *     BCryptGetProperty
 *     BCryptOpenAlgorithmProvider
 *     BCryptSetProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SecureDump_LogErrorEvent
 */

__int64 SecureDump_SymmetricEncryptionSetup()
{
  __int64 v0; // rdx
  NTSTATUS SymmetricKey; // ebx
  __int64 v2; // r8
  UCHAR *Pool2; // rax
  void *v4; // rcx
  ULONG v5; // r9d
  UCHAR *v6; // rdi
  ULONG v7; // r9d
  ULONG pbSecret; // [rsp+20h] [rbp-38h]
  ULONG cbSecret; // [rsp+28h] [rbp-30h]
  ULONG v11; // [rsp+30h] [rbp-28h]
  int pbOutput; // [rsp+60h] [rbp+8h] BYREF
  ULONG pcbResult; // [rsp+68h] [rbp+10h] BYREF

  pcbResult = 0;
  pbOutput = 0;
  dword_140E663C8 = 1;
  SymmetricKey = BCryptOpenAlgorithmProvider(&hAlgorithm, L"XTS-AES", L"Microsoft Primitive Provider", 1u);
  if ( SymmetricKey < 0 )
  {
    goto LABEL_10;
  }
  Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'pmdS');
  v6 = Pool2;
  if ( !Pool2 )
  {
    SymmetricKey = STATUS_INSUFFICIENT_RESOURCES;
LABEL_10:
    SecureDump_LogErrorEvent(1, v0, v2);
    return (unsigned int)SymmetricKey;
  }
  SymmetricKey = BCryptGenRandom(v4, Pool2, 0x40u, v5);
  if ( SymmetricKey < 0 )
  {
    ExFreePoolWithTag(v6, 0);
    goto LABEL_10;
  }
  SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, &hObject, 0LL, 0, v6, 0x40u, v11);
  ExFreePoolWithTag(v6, 0);
  if ( SymmetricKey < 0 )
  {
    goto LABEL_10;
  }
  SymmetricKey = BCryptGetProperty(hObject, L"KeyLength", (PUCHAR)&pbOutput, v7, &pcbResult, cbSecret);
  if ( SymmetricKey < 0 )
  {
    goto LABEL_10;
  }
  if ( pbOutput == 512 )
  {
    pbInput = 4096;
    SymmetricKey = BCryptSetProperty(hObject, L"MessageBlockLength", (PUCHAR)&pbInput, 4u, pbSecret);
    if ( SymmetricKey < 0 )
    {
      goto LABEL_10;
    }
  }
  return (unsigned int)SymmetricKey;
}
