/*
 * XREFs of NvmeAdapterGetControllerLogPageSync
 * Callers:
 *     NvmeAdapterPerformFabricControllerDiscovery
 *     NvmeNamespacePopulateLogSenseInformationalExceptions
 *     NvmeNamespacePopulateLogSenseTemperature
 *     NvmeNamespaceScsiModeSenseRequest
 * Callees:
 *     BuildNvmeGetLogPageCommand
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     RaidAllocateNvmeSrb
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterGetControllerLogPageSync(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _QWORD *a8,
        _BYTE *a9,
        _BYTE *a10)
{
  __int64 v10; // r13
  SIZE_T v11; // r12
  char *NvmeSrb; // rsi
  int v15; // ebp
  __int64 v16; // rdx
  PVOID Pool; // r15
  unsigned int v18; // r8d
  unsigned int i; // ecx
  char *v20; // rbx
  char v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  _WORD *v24; // r8
  const char *v25; // rdi
  __int64 v26; // rcx
  int v28; // [rsp+30h] [rbp-108h]
  int v29; // [rsp+C8h] [rbp-70h]
  int v30; // [rsp+D8h] [rbp-60h]
  int v31; // [rsp+E8h] [rbp-50h]
  char v32; // [rsp+108h] [rbp-30h]

  v10 = *(_QWORD *)(a1 + 128);
  v11 = a4;
  NvmeSrb = (char *)RaidAllocateNvmeSrb(a1, 0);
  if ( NvmeSrb )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11, 0x52436152u, *(void **)(v10 + 8));
    if ( !Pool )
    {
      v15 = -1073741801;
LABEL_28:
      ExFreePoolWithTag(NvmeSrb, 'rSaR');
      return (unsigned int)v15;
    }
    if ( NvmeSrb[2] == 40 )
    {
      v18 = *((_DWORD *)NvmeSrb + 14);
      if ( v18 )
      {
        for ( i = 0; i < v18; ++i )
        {
          v16 = *(unsigned int *)&NvmeSrb[4 * i + 120];
          if ( (unsigned int)v16 >= 0x80 && (unsigned int)v16 < *((_DWORD *)NvmeSrb + 4) )
          {
            v20 = &NvmeSrb[v16];
            if ( *(_DWORD *)&NvmeSrb[v16] == 67 )
            {
              goto LABEL_14;
            }
          }
        }
      }
    }
    v20 = 0LL;
LABEL_14:
    LOBYTE(v16) = (*(_BYTE *)(*(_QWORD *)(a1 + 592) + 261LL) & 4) != 0;
    BuildNvmeGetLogPageCommand(*(_DWORD *)(a1 + 576), v16, a3, v11, v16, a5, v28, a7, v20 + 16);
    *((_QWORD *)NvmeSrb + 8) = Pool;
    *((_DWORD *)NvmeSrb + 15) = v11;
    *((_DWORD *)NvmeSrb + 6) = 64;
    v20[80] = 1;
    *((_WORD *)v20 + 41) = 1;
    *((_WORD *)v20 + 53) = 0;
    v15 = NvmeAdapterProcessControllerQueueRequestSync(
            *(_QWORD *)(a1 + 712),
            (__int64)NvmeSrb,
            v21,
            v22,
            1,
            0LL,
            0LL,
            0);
    if ( v15 >= 0 )
    {
      v24 = v20 + 86;
      if ( NvmeSrb[3] == 1 )
      {
        v23 = (unsigned __int16)*v24;
        if ( (v23 & 0xE00) == 0 && (v23 & 0x1FE) == 0 )
        {
          *a8 = Pool;
          goto LABEL_28;
        }
      }
      if ( a9 )
      {
        *a9 = (*v24 >> 9) & 7;
      }
      if ( a10 )
      {
        *a10 = *v24 >> 1;
      }
      v15 = -1073741823;
    }
    if ( (byte_14017652A & 1) != 0 )
    {
      v25 = (const char *)&word_140155058;
      v26 = *((unsigned __int16 *)v20 + 43);
      if ( *(_QWORD *)(a1 + 752) )
      {
        v25 = *(const char **)(a1 + 752);
      }
      v32 = (unsigned __int16)v26 >> 1;
      LOWORD(v26) = (unsigned __int16)v26 >> 9;
      LOBYTE(v26) = v26 & 7;
      McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
        v26,
        v23,
        a3,
        *(_DWORD *)(v10 + 56),
        v10 + 1032,
        *(const wchar_t **)(v10 + 1016),
        *(const char **)(a1 + 792),
        *(_WORD *)(a1 + 4),
        0,
        *(_BYTE *)(a1 + 744),
        v25,
        (const char *)(a1 + 800),
        (const char *)(a1 + 841),
        "Get Log Page command",
        "NamespaceId",
        -1,
        "LogPageIdentifier",
        a3,
        "LogPageSize",
        v11,
        "LogPageOffset",
        a5,
        "LogSpecificIdentifier",
        0,
        byte_140155144,
        v29,
        byte_140155144,
        v30,
        byte_140155144,
        v31,
        v15,
        NvmeSrb[3],
        v26,
        v32);
    }
    ExFreePoolWithTag(Pool, 'RCaR');
    goto LABEL_28;
  }
  return (unsigned int)-1073741801;
}
