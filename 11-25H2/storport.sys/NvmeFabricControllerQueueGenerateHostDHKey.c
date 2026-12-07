/*
 * XREFs of NvmeFabricControllerQueueGenerateHostDHKey
 * Callers:
 *     NvmeFabricControllerQueueProcessAuthChallenge
 * Callees:
 *     DhGetGenerator
 *     DhGetKeyLength
 *     DhGetPrime
 *     memmove
 *     RaidAllocatePool
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeFabricControllerQueueGenerateHostDHKey(__int64 a1)
{
  __int64 v1; // rax
  UCHAR *Pool; // rsi
  UCHAR *v4; // r14
  unsigned __int16 KeyLength; // ax
  size_t v6; // r13
  __int64 *v7; // rdi
  NTSTATUS v8; // ebx
  int v9; // r12d
  wchar_t *v10; // rcx
  void *Prime; // rax
  void *Generator; // rax
  ULONG cbOutput; // r13d
  UCHAR *v14; // rax
  __int64 v15; // rcx
  ULONG pcbResult; // [rsp+E0h] [rbp+67h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+E8h] [rbp+6Fh] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+F0h] [rbp+77h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  phAlgorithm = 0LL;
  phKey = 0LL;
  Pool = 0LL;
  pcbResult = 0;
  v4 = 0LL;
  KeyLength = DhGetKeyLength(*(unsigned __int8 *)(v1 + 4));
  v6 = KeyLength;
  v7 = (__int64 *)(a1 + 88);
  if ( KeyLength )
  {
    v9 = KeyLength;
    Pool = (UCHAR *)RaidAllocatePool(
                      POOL_FLAG_NON_PAGED,
                      2 * (unsigned int)KeyLength + 12,
                      0x414E6152u,
                      *(void **)(*(_QWORD *)(*v7 + 128) + 8LL));
    if ( !Pool )
    {
      goto LABEL_4;
    }
    v8 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"DH", L"Microsoft Primitive Provider", 0);
    if ( v8 < 0 )
    {
      v10 = L"BCryptOpenAlgorithmProvider";
      goto LABEL_22;
    }
    v8 = BCryptGenerateKeyPair(phAlgorithm, &phKey, 8 * v6, 0);
    if ( v8 < 0 )
    {
      v10 = L"BCryptGenerateKeyPair";
      goto LABEL_22;
    }
    *((_DWORD *)Pool + 1) = 1297107012;
    *(_DWORD *)Pool = 2 * v6 + 12;
    *((_DWORD *)Pool + 2) = v6;
    Prime = DhGetPrime(*(unsigned __int8 *)(*(_QWORD *)(a1 + 96) + 4LL));
    memmove(Pool + 12, Prime, v6);
    Generator = DhGetGenerator(*(unsigned __int8 *)(*(_QWORD *)(a1 + 96) + 4LL));
    memmove(&Pool[v6 + 12], Generator, v6);
    v8 = BCryptSetProperty(phKey, L"DHParameters", Pool, 2 * v6 + 12, 0);
    if ( v8 < 0 )
    {
      v10 = L"BCryptSetProperty";
      goto LABEL_22;
    }
    v8 = BCryptFinalizeKeyPair(phKey, 0);
    if ( v8 < 0 )
    {
      v10 = L"BCryptFinalizeKeyPair";
      goto LABEL_22;
    }
    cbOutput = v6 + 2 * (v6 + 4);
    v14 = (UCHAR *)RaidAllocatePool(
                     POOL_FLAG_NON_PAGED,
                     cbOutput,
                     0x414E6152u,
                     *(void **)(*(_QWORD *)(*v7 + 128) + 8LL));
    v4 = v14;
    if ( v14 )
    {
      v8 = BCryptExportKey(phKey, 0LL, L"DHPUBLICBLOB", v14, cbOutput, &pcbResult, 0);
      if ( v8 < 0 )
      {
        v10 = L"BCryptExportKey";
        goto LABEL_22;
      }
      if ( pcbResult == cbOutput && *(_DWORD *)v4 == 1112557636 && *((_DWORD *)v4 + 1) == v9 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL) = v4;
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL) = phKey;
        v15 = *(_QWORD *)(a1 + 96);
        phKey = 0LL;
        *(_QWORD *)(v15 + 16) = phAlgorithm;
        phAlgorithm = 0LL;
        goto LABEL_24;
      }
      v8 = STATUS_BAD_DATA;
    }
    else
    {
LABEL_4:
      v8 = STATUS_NO_MEMORY;
    }
  }
  else
  {
    v8 = STATUS_NOT_SUPPORTED;
  }
  v10 = (wchar_t *)&word_140155038;
LABEL_22:
  StorEtwNvmeControllerEvent(
    *v7,
    1,
    2,
    (__int64)L"Generating host DH key failed",
    L"Status",
    v8,
    L"DHgID",
    *(_BYTE *)(*(_QWORD *)(a1 + 96) + 4LL),
    v10,
    0,
    &word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'ANaR');
  }
LABEL_24:
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
  }
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  }
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 'ANaR');
  }
  return (unsigned int)v8;
}
