/*
 * XREFs of NvmeAdapterGetFabricControllerFeature
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterReconnectFabricControllerAssociation
 * Callees:
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     RaidAllocateNvmeSrb
 */

__int64 __fastcall NvmeAdapterGetFabricControllerFeature(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _DWORD *a11)
{
  char *NvmeSrb; // rax
  char *v14; // rsi
  int v15; // r14d
  unsigned int v16; // r8d
  unsigned int i; // ecx
  __int64 v18; // rdx
  char *v19; // rbp
  char v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // rdi
  int v26; // [rsp+C8h] [rbp-70h]
  int v27; // [rsp+D8h] [rbp-60h]
  int v28; // [rsp+E8h] [rbp-50h]
  __int64 v29; // [rsp+140h] [rbp+8h]

  v29 = *(_QWORD *)(a1 + 128);
  NvmeSrb = (char *)RaidAllocateNvmeSrb(a1, 0);
  v14 = NvmeSrb;
  if ( NvmeSrb )
  {
    if ( NvmeSrb[2] == 40 )
    {
      v16 = *((_DWORD *)NvmeSrb + 14);
      if ( v16 )
      {
        for ( i = 0; i < v16; ++i )
        {
          v18 = *(unsigned int *)&NvmeSrb[4 * i + 120];
          if ( (unsigned int)v18 >= 0x80 && (unsigned int)v18 < *((_DWORD *)NvmeSrb + 4) )
          {
            v19 = &NvmeSrb[v18];
            if ( *(_DWORD *)&NvmeSrb[v18] == 67 )
            {
              goto LABEL_12;
            }
          }
        }
      }
    }
    v19 = 0LL;
LABEL_12:
    memset_0(v19 + 16, 0, 0x40uLL);
    v19[56] = a3;
    *((_DWORD *)v19 + 14) &= 0xFFFFF8FF;
    *((_DWORD *)v19 + 15) = a5;
    v19[16] = 10;
    *((_DWORD *)v19 + 5) = 0;
    *((_QWORD *)v19 + 8) = 0LL;
    *((_QWORD *)v19 + 9) = 0LL;
    v19[80] = 1;
    *((_WORD *)v19 + 53) = 0;
    v15 = NvmeAdapterProcessControllerQueueRequestSync(*(_QWORD *)(a1 + 712), (__int64)v14, v20, v21, 1, 0LL, 0LL, 0);
    if ( v15 >= 0 && v14[3] == 1 && (v22 = *((unsigned __int16 *)v19 + 43), (v22 & 0xE00) == 0 && (v22 & 0x1FE) == 0) )
    {
      *a11 = *((_DWORD *)v19 + 24);
    }
    else
    {
      if ( (byte_14017652A & 1) != 0 )
      {
        v24 = (const char *)&word_140155058;
        if ( *(_QWORD *)(a1 + 752) )
        {
          v24 = *(const char **)(a1 + 752);
        }
        McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
          0LL,
          v22,
          v23,
          *(_DWORD *)(v29 + 56),
          v29 + 1032,
          *(const wchar_t **)(v29 + 1016),
          *(const char **)(a1 + 792),
          *(_WORD *)(a1 + 4),
          0,
          *(_BYTE *)(a1 + 744),
          v24,
          (const char *)(a1 + 800),
          (const char *)(a1 + 841),
          "Get Feature Command",
          "NamespaceId",
          0,
          "FeatureId",
          a3,
          "Select",
          0,
          "Dword11",
          a5,
          "Dword12",
          0,
          "Dword13",
          v26,
          "Dword14",
          v27,
          "Dword15",
          v28,
          v15,
          v14[3],
          (*((_WORD *)v19 + 43) >> 9) & 7,
          *((_WORD *)v19 + 43) >> 1);
      }
      v15 = -1073741823;
    }
    ExFreePoolWithTag(v14, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v15;
}
