/*
 * XREFs of RaidInitializeCryptoEngine
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     RaidConvertCryptoCapabilitiesToInternal
 */

__int64 __fastcall RaidInitializeCryptoEngine(__int64 a1, _MDL *a2)
{
  PVOID *v2; // r14
  __int64 v5; // rbx
  unsigned int v6; // esi
  void *v7; // r9
  SIZE_T v8; // rdx
  PVOID Pool; // rax
  void *v10; // rcx
  void *v11; // rcx
  unsigned int i; // edi
  unsigned __int64 v14; // rcx

  v2 = (PVOID *)(a1 + 5616);
  v5 = 0LL;
  v6 = RaidConvertCryptoCapabilitiesToInternal((void **)(a1 + 5616), (__int64)a2, 0LL, 0LL);
  if ( v6 )
  {
    goto LABEL_4;
  }
  v5 = a1 + 5632;
  *(_DWORD *)(a1 + 5632) = (unsigned __int16)a2->Size;
  v7 = *(void **)(a1 + 8);
  v8 = (unsigned __int64)*(unsigned int *)(a1 + 5632) << 6;
  *(_DWORD *)(a1 + 5648) = 0;
  *(_BYTE *)(a1 + 5636) = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v8, 0x72436152u, v7);
  *(_QWORD *)(a1 + 5640) = Pool;
  if ( !Pool )
  {
    v6 = -1056964605;
LABEL_4:
    if ( *v2 )
    {
      ExFreePoolWithTag(*v2, 'rCaR');
      *v2 = 0LL;
    }
    v10 = *(void **)(a1 + 5624);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'rCaR');
      *(_QWORD *)(a1 + 5624) = 0LL;
    }
    v11 = *(void **)(v5 + 8);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'rCaR');
    }
    return v6;
  }
  for ( i = 0; i < *(_DWORD *)v5; ++i )
  {
    v14 = *(_QWORD *)(v5 + 8) + ((unsigned __int64)i << 6);
    *(_DWORD *)(v14 + 44) = 0;
    *(_DWORD *)v14 = i;
    InitializeSListHead((PSLIST_HEADER)(v14 + 48));
  }
  return v6;
}
