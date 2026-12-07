/*
 * XREFs of NvmeAdapterGetControllerIdentifyData
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterFabricControllerUpdateNamespace
 *     NvmeAdapterGetControllerNvmSetData
 *     NvmeAdapterReconnectFabricControllerAssociation
 *     NvmeAdapterStartFabricControllerNamespaces
 *     NvmeControllerCreateNvmeNamespace
 * Callees:
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     RaidAllocateNvmeSrb
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterGetControllerIdentifyData(
        __int64 a1,
        int a2,
        char a3,
        __int16 a4,
        unsigned __int8 a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  char *v7; // rsi
  __int16 v9; // bp
  int v11; // r15d
  unsigned int v12; // edi
  _DWORD *NvmeSrb; // r14
  PVOID Pool; // r12
  unsigned int v15; // r8d
  unsigned int i; // ecx
  __int64 v17; // rdx
  char v18; // r8
  __int64 v19; // r9
  const char *v20; // rbp
  int v22; // [rsp+C8h] [rbp-A0h]
  int v23; // [rsp+D8h] [rbp-90h]
  int v24; // [rsp+E8h] [rbp-80h]
  unsigned __int16 v25; // [rsp+170h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 128);
  v7 = 0LL;
  v9 = 0;
  v25 = 0;
  if ( !a3 || a3 == 1 || a3 == 2 || a3 == 3 )
  {
LABEL_11:
    v12 = 4096;
    goto LABEL_12;
  }
  if ( a3 != 4 )
  {
    if ( a3 != 5 && a3 != 6 )
    {
      if ( a3 != 28 )
      {
        return (unsigned int)-1073741808;
      }
      v9 = -1;
      v25 = -1;
    }
    goto LABEL_11;
  }
  v12 = 4224;
LABEL_12:
  NvmeSrb = RaidAllocateNvmeSrb(a1, 0);
  if ( NvmeSrb )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v12, 0x52436152u, *(void **)(v6 + 8));
    if ( Pool )
    {
      if ( *((_BYTE *)NvmeSrb + 2) == 40 )
      {
        v15 = NvmeSrb[14];
        if ( v15 )
        {
          for ( i = 0; i < v15; ++i )
          {
            v17 = (unsigned int)NvmeSrb[i + 30];
            if ( (unsigned int)v17 >= 0x80 && (unsigned int)v17 < NvmeSrb[4] )
            {
              v7 = (char *)NvmeSrb + v17;
              if ( *(_DWORD *)((char *)NvmeSrb + v17) == 67 )
              {
                goto LABEL_26;
              }
            }
          }
          v7 = 0LL;
        }
      }
LABEL_26:
      memset_0(v7 + 16, 0, 0x40uLL);
      *((_DWORD *)v7 + 5) = a2;
      *((_WORD *)v7 + 30) = a4;
      v7[63] = a5;
      v7[16] = 6;
      *((_WORD *)v7 + 29) = v9;
      v7[56] = a3;
      NvmeSrb[15] = v12;
      *((_QWORD *)NvmeSrb + 8) = Pool;
      NvmeSrb[6] = 64;
      v7[80] = 1;
      *((_WORD *)v7 + 41) = 1;
      *((_WORD *)v7 + 53) = 0;
      v11 = NvmeAdapterProcessControllerQueueRequestSync(
              *(_QWORD *)(a1 + 712),
              (__int64)NvmeSrb,
              v18,
              v19,
              1,
              0LL,
              0LL,
              0);
      if ( v11 >= 0
        && *((_BYTE *)NvmeSrb + 3) == 1
        && (*((_WORD *)v7 + 43) & 0xE00) == 0
        && (*((_WORD *)v7 + 43) & 0x1FE) == 0 )
      {
        *a6 = Pool;
      }
      else
      {
        if ( (byte_14017652A & 1) != 0 )
        {
          v20 = (const char *)&word_140155058;
          if ( *(_QWORD *)(a1 + 752) )
          {
            v20 = *(const char **)(a1 + 752);
          }
          McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
            v6,
            v25,
            a5,
            *(_DWORD *)(v6 + 56),
            v6 + 1032,
            *(const wchar_t **)(v6 + 1016),
            *(const char **)(a1 + 792),
            *(_WORD *)(a1 + 4),
            0,
            *(_BYTE *)(a1 + 744),
            v20,
            (const char *)(a1 + 800),
            (const char *)(a1 + 841),
            "Identify Command",
            "NamespaceId",
            a2,
            "IdentifyCNS",
            a3,
            "IdentifyCNSSpecificId",
            a4,
            "CommandSetId",
            a5,
            "ControllerId",
            v25,
            byte_140155144,
            v22,
            byte_140155144,
            v23,
            byte_140155144,
            v24,
            v11,
            *((_BYTE *)NvmeSrb + 3),
            (*((_WORD *)v7 + 43) >> 9) & 7,
            *((_WORD *)v7 + 43) >> 1);
        }
        v11 = -1073741823;
        ExFreePoolWithTag(Pool, 'RCaR');
      }
    }
    else
    {
      v11 = -1073741801;
    }
    ExFreePoolWithTag(NvmeSrb, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v11;
}
