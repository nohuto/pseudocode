/*
 * XREFs of NvmeNamespaceWaitForPendingRequestsDrain
 * Callers:
 *     NvmeNamespaceRemoveDeviceIrp
 * Callees:
 *     NvmeAdapterAcquireRemoveLock
 *     StorDelayExecution
 */

__int64 __fastcall NvmeNamespaceWaitForPendingRequestsDrain(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v3; // rax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r15
  unsigned int v7; // r12d
  char v8; // r13
  char v9; // di
  int v11; // eax
  bool v12; // sf
  __int64 i; // r14
  __int64 v14; // r14
  unsigned int v15; // esi
  __int64 j; // rdi
  _DWORD *v18; // [rsp+60h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+20h]

  v3 = g_CpuInfo;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 256);
  v6 = 0LL;
  v7 = 0;
  v18 = g_CpuInfo;
  v8 = 0;
  v19 = v5;
  v9 = a3;
  if ( a3 )
  {
    v11 = NvmeAdapterAcquireRemoveLock(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL));
    v5 = v19;
    v4 = v11;
    v12 = v11 < 0;
    v3 = v18;
    if ( v12 )
    {
      v9 = 0;
    }
    else
    {
      v8 = 1;
    }
  }
  for ( i = 0LL; (unsigned int)i < v3[3]; i = (unsigned int)(i + 1) )
  {
    if ( v9 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 1104LL) + 8 * i);
    }
    while ( **(_DWORD **)(v5 + 8 * i + 64) )
    {
      StorDelayExecution(0x3E8u);
      v7 += 1000;
      if ( v7 >= 0x989680 )
      {
        goto LABEL_21;
      }
      v5 = v19;
    }
    if ( v9 )
    {
      _InterlockedExchange64((volatile __int64 *)(v6 + 8LL * *(unsigned int *)(a1 + 56) + 264), 0LL);
    }
    v3 = v18;
  }
  if ( FeatureFixFUAForReadIoPerf )
  {
    v14 = *(_QWORD *)(a1 + 264);
    v15 = 0;
    if ( v14 )
    {
      for ( j = 0LL; (unsigned int)j < v3[3]; j = (unsigned int)(j + 1) )
      {
        while ( **(_DWORD **)(v14 + 8 * j + 64) )
        {
          StorDelayExecution(0x3E8u);
          v15 += 1000;
          if ( v15 >= 0x989680 )
          {
LABEL_21:
            v4 = -1073741643;
            goto LABEL_22;
          }
        }
        v3 = v18;
      }
    }
  }
LABEL_22:
  if ( v8 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL)
                                                                        + 152LL));
  }
  return v4;
}
