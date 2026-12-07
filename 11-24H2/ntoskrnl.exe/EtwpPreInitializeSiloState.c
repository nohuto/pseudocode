/*
 * XREFs of EtwpPreInitializeSiloState
 * Callers:
 *     EtwpInitialize
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     EtwpCleanupSiloState
 *     ExAllocateCacheAwareRundownProtection
 *     ExAllocatePool2
 *     KeInitializeMutex
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall EtwpPreInitializeSiloState(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  _QWORD *Pool2; // rax
  _QWORD *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  char *v9; // rax
  unsigned int v10; // ebp
  _QWORD *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdx

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1348uLL, 'awtE');
  v6 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_10;
  }
  *Pool2 = a1;
  Pool2[1] = PsGetServerSiloGlobals(a1);
  v7 = 256;
  if ( a2 <= 0x100 )
  {
    v7 = a2;
    if ( a2 < 0x20 )
    {
      v7 = 32;
    }
  }
  v8 = 8 * v7;
  *((_DWORD *)v6 + 4) = v7;
  v9 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, (unsigned int)(16 * v7), 'awtE');
  v6[88] = v9;
  if ( v9 )
  {
    v10 = 0;
    v6[89] = &v9[v8];
    while ( v10 < *((_DWORD *)v6 + 4) )
    {
      *(_QWORD *)(v6[89] + 8LL * v10) = 1LL;
      *(_QWORD *)(v6[88] + 8LL * v10) = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'cwtE');
      if ( !*(_QWORD *)(v6[88] + 8LL * v10) )
      {
        goto LABEL_10;
      }
      ++v10;
    }
    KeInitializeMutex((PRKMUTEX)(v6 + 610), 0);
    v11 = v6 + 90;
    *((_WORD *)v6 + 2152) = 3;
    v12 = 64LL;
    do
    {
      v11[6] = 0LL;
      v13 = v11;
      v14 = 3LL;
      do
      {
        v13[1] = v13;
        *v13 = v13;
        v13 += 2;
        --v14;
      }
      while ( v14 );
      v11 += 7;
      --v12;
    }
    while ( v12 );
    v6[86] = 0LL;
    v6[84] = v6;
    *((_OWORD *)v6 + 4) = SecurityProviderGuid;
    *((_QWORD *)PsGetServerSiloGlobals(a1) + 104) = v6;
  }
  else
  {
LABEL_10:
    v4 = -1073741801;
    EtwpCleanupSiloState(v6);
  }
  return v4;
}
