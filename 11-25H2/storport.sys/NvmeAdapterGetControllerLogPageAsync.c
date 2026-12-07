/*
 * XREFs of NvmeAdapterGetControllerLogPageAsync
 * Callers:
 *     NvmeAdapterCompleteFabricControllerAsyncEventCommand
 * Callees:
 *     BuildNvmeGetLogPageCommand
 *     NvmeAdapterProcessControllerQueueRequestAsync
 *     RaidAllocateNvmeSrb
 *     RaidAllocatePool
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeAdapterGetControllerLogPageAsync(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rdi
  SIZE_T v10; // rbp
  _DWORD *NvmeSrb; // rbx
  int v14; // edi
  __int64 v15; // rdx
  PVOID Pool; // r14
  unsigned int v17; // r8d
  unsigned int i; // ecx
  char *v19; // rdi
  int v21; // [rsp+30h] [rbp-98h]

  v9 = *(_QWORD *)(a1 + 128);
  v10 = a4;
  NvmeSrb = RaidAllocateNvmeSrb(a1, 0);
  if ( !NvmeSrb )
  {
    return (unsigned int)-1073741801;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v10, 0x52436152u, *(void **)(v9 + 8));
  if ( !Pool )
  {
    v14 = -1073741801;
LABEL_16:
    ExFreePoolWithTag(NvmeSrb, 'rSaR');
    return (unsigned int)v14;
  }
  if ( *((_BYTE *)NvmeSrb + 2) == 40 )
  {
    v17 = NvmeSrb[14];
    if ( v17 )
    {
      for ( i = 0; i < v17; ++i )
      {
        v15 = (unsigned int)NvmeSrb[i + 30];
        if ( (unsigned int)v15 >= 0x80 && (unsigned int)v15 < NvmeSrb[4] )
        {
          v19 = (char *)NvmeSrb + v15;
          if ( *(_DWORD *)((char *)NvmeSrb + v15) == 67 )
          {
            goto LABEL_14;
          }
        }
      }
    }
  }
  v19 = 0LL;
LABEL_14:
  LOBYTE(v15) = (*(_BYTE *)(*(_QWORD *)(a1 + 592) + 261LL) & 4) != 0;
  BuildNvmeGetLogPageCommand(*(_DWORD *)(a1 + 576), v15, a3, v10, v15, 0LL, v21, 0, v19 + 16);
  NvmeSrb[15] = v10;
  *((_QWORD *)NvmeSrb + 8) = Pool;
  NvmeSrb[6] = 64;
  v19[80] = 1;
  *((_WORD *)v19 + 41) = 1;
  *((_WORD *)v19 + 53) = 0;
  v14 = NvmeAdapterProcessControllerQueueRequestAsync(
          *(_QWORD *)(a1 + 712),
          (__int64)NvmeSrb,
          0,
          0,
          1,
          0LL,
          0LL,
          0,
          (__int64)&NvmeAdapterCompleteGetControllerLogPageRequestAsyncEvent,
          a9);
  if ( v14 < 0 )
  {
    StorEtwNvmeControllerEvent(
      a1,
      1,
      3,
      (__int64)L"Get Log Page send failure",
      L"Status",
      v14,
      L"NamespaceId",
      -1,
      L"LogPageIdentifier",
      a3,
      L"LogPageSize",
      v10,
      L"LogPageOffset",
      0,
      L"LogSpecificIdentifier",
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0);
    ExFreePoolWithTag(Pool, 'RCaR');
    goto LABEL_16;
  }
  return (unsigned int)v14;
}
