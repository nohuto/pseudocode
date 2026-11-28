/*
 * XREFs of GetSharedSecurityForCreateUnsafe @ 0x140192DB4
 * Callers:
 *     NtfsCacheSharedSecurityForCreate @ 0x140192910 (NtfsCacheSharedSecurityForCreate.c)
 * Callees:
 *     <none>
 */

char *__fastcall GetSharedSecurityForCreateUnsafe(__int64 a1, _DWORD *a2, int a3, __int64 a4, unsigned __int8 a5)
{
  void *v8; // rcx
  __int64 v9; // rbx
  unsigned __int8 v10; // r12
  int v11; // esi
  char *PoolWithTag; // rdi
  struct _FAST_MUTEX *Mutex; // [rsp+20h] [rbp-38h]
  PVOID TokenInformation; // [rsp+78h] [rbp+20h] BYREF

  TokenInformation = 0LL;
  v8 = *(void **)a4;
  if ( !*(_QWORD *)a4 )
    v8 = *(void **)(a4 + 16);
  if ( SeQueryInformationToken(v8, TokenStatistics, &TokenInformation) >= 0 )
  {
    v9 = *((_QWORD *)TokenInformation + 6);
    ExFreePoolWithTag(TokenInformation, 0);
    v10 = a5;
    v11 = a5 + __ROR4__(HIDWORD(v9) + __ROR4__(v9 + __ROR4__(a3 + __ROR4__(a2[1] + __ROR4__(*a2, 29), 29), 29), 29), 29);
    Mutex = (struct _FAST_MUTEX *)(a1 + 664);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 664));
    PoolWithTag = *(char **)(a1 + 8LL * (v11 & 0x7F) + 11792);
    if ( !PoolWithTag || *((_DWORD *)PoolWithTag + 1) != v11 )
      goto LABEL_11;
    if ( *((_DWORD *)PoolWithTag + 4) == *a2 && *((_DWORD *)PoolWithTag + 5) == a2[1] )
    {
      if ( *((_DWORD *)PoolWithTag + 6) != a3 || PoolWithTag[36] != v10 || *(_QWORD *)(PoolWithTag + 28) != v9 )
        goto LABEL_11;
    }
    else
    {
      PoolWithTag = 0LL;
    }
    if ( PoolWithTag )
    {
      ++*(_DWORD *)PoolWithTag;
LABEL_16:
      KeReleaseGuardedMutex(Mutex);
      return PoolWithTag;
    }
LABEL_11:
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4766744Eu);
    if ( PoolWithTag )
    {
      *(_DWORD *)PoolWithTag = 0;
      *((_DWORD *)PoolWithTag + 1) = v11;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)a2;
      *((_DWORD *)PoolWithTag + 6) = a3;
      *(_QWORD *)(PoolWithTag + 28) = v9;
      PoolWithTag[36] = v10;
      *(_DWORD *)PoolWithTag = 1;
    }
    goto LABEL_16;
  }
  return 0LL;
}
