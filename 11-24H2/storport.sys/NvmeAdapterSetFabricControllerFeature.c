/*
 * XREFs of NvmeAdapterSetFabricControllerFeature
 * Callers:
 *     NvmeAdapterDisableFabricControllerAsyncEvent
 *     NvmeAdapterEnableFabricControllerAsyncEvent
 *     NvmeAdapterSetControllerArbitrationBurst
 *     NvmeAdapterSetFabricControllerIoQueueCount
 *     NvmeAdapterSetFabricControllerKeepAliveTimeout
 *     NvmeNamespaceScsiModeSelectRequest
 * Callees:
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     RaidAllocateNvmeSrb
 */

__int64 __fastcall NvmeAdapterSetFabricControllerFeature(
        __int64 a1,
        int a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        _DWORD *a12)
{
  char *NvmeSrb; // rax
  char *v16; // rsi
  int v17; // r14d
  unsigned int v18; // r8d
  unsigned int i; // ecx
  __int64 v20; // rdx
  char *v21; // rbp
  char v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // rdi
  int v28; // [rsp+C8h] [rbp-80h]
  int v29; // [rsp+D8h] [rbp-70h]
  int v30; // [rsp+E8h] [rbp-60h]
  __int64 v31; // [rsp+150h] [rbp+8h]
  char v32; // [rsp+158h] [rbp+10h]

  v32 = a2;
  v31 = *(_QWORD *)(a1 + 128);
  NvmeSrb = (char *)RaidAllocateNvmeSrb(a1, 0);
  v16 = NvmeSrb;
  if ( NvmeSrb )
  {
    if ( NvmeSrb[2] == 40 )
    {
      v18 = *((_DWORD *)NvmeSrb + 14);
      if ( v18 )
      {
        for ( i = 0; i < v18; ++i )
        {
          v20 = *(unsigned int *)&NvmeSrb[4 * i + 120];
          if ( (unsigned int)v20 >= 0x80 && (unsigned int)v20 < *((_DWORD *)NvmeSrb + 4) )
          {
            v21 = &NvmeSrb[v20];
            if ( *(_DWORD *)&NvmeSrb[v20] == 67 )
            {
              goto LABEL_12;
            }
          }
        }
      }
    }
    v21 = 0LL;
LABEL_12:
    memset_0(v21 + 16, 0, 0x40uLL);
    v21[56] = a3;
    *((_DWORD *)v21 + 14) &= ~0x80000000;
    *((_DWORD *)v21 + 15) = a5;
    v21[16] = 9;
    *((_DWORD *)v21 + 5) = a2;
    *((_QWORD *)v21 + 8) = 0LL;
    *((_QWORD *)v21 + 9) = 0LL;
    v21[80] = 1;
    *((_WORD *)v21 + 53) = 0;
    v17 = NvmeAdapterProcessControllerQueueRequestSync(*(_QWORD *)(a1 + 712), (__int64)v16, v22, v23, 1, 0LL, 0LL, 0);
    if ( v17 >= 0 && v16[3] == 1 && (v24 = *((unsigned __int16 *)v21 + 43), (v24 & 0xE00) == 0 && (v24 & 0x1FE) == 0) )
    {
      *a12 = *((_DWORD *)v21 + 24);
    }
    else
    {
      if ( (byte_14017652A & 1) != 0 )
      {
        v26 = (const char *)&word_140155058;
        if ( *(_QWORD *)(a1 + 752) )
        {
          v26 = *(const char **)(a1 + 752);
        }
        McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
          0LL,
          v24,
          v25,
          *(_DWORD *)(v31 + 56),
          v31 + 1032,
          *(const wchar_t **)(v31 + 1016),
          *(const char **)(a1 + 792),
          *(_WORD *)(a1 + 4),
          0,
          *(_BYTE *)(a1 + 744),
          v26,
          (const char *)(a1 + 800),
          (const char *)(a1 + 841),
          "Set Feature Command",
          "NamespaceId",
          v32,
          "FeatureId",
          a3,
          "Save",
          0,
          "Dword11",
          a5,
          "Dword12",
          0,
          "Dword13",
          v28,
          "Dword14",
          v29,
          "Dword15",
          v30,
          v17,
          v16[3],
          (*((_WORD *)v21 + 43) >> 9) & 7,
          *((_WORD *)v21 + 43) >> 1);
      }
      v17 = -1073741823;
    }
    ExFreePoolWithTag(v16, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v17;
}
