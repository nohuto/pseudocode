/*
 * XREFs of NvmeAdapterGetFabricControllerProperty
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterDisableFabricController
 *     NvmeAdapterEnableFabricController
 *     NvmeAdapterReconnectFabricControllerAssociation
 * Callees:
 *     BuildNvmePropertyGetCommand
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     RaidAllocateNvmeSrb
 */

__int64 __fastcall NvmeAdapterGetFabricControllerProperty(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // r13
  char *NvmeSrb; // rax
  char *v8; // rdi
  int v9; // ebp
  unsigned int v10; // r8d
  unsigned int i; // ecx
  __int64 v12; // rdx
  char *v13; // rsi
  char v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  const char *v18; // rbx
  int v20; // [rsp+C8h] [rbp-70h]
  int v21; // [rsp+D8h] [rbp-60h]
  int v22; // [rsp+E8h] [rbp-50h]
  char v23; // [rsp+108h] [rbp-30h]

  v3 = *(_QWORD *)(a1 + 128);
  NvmeSrb = (char *)RaidAllocateNvmeSrb(a1, 0);
  v8 = NvmeSrb;
  if ( NvmeSrb )
  {
    if ( NvmeSrb[2] == 40 )
    {
      v10 = *((_DWORD *)NvmeSrb + 14);
      if ( v10 )
      {
        for ( i = 0; i < v10; ++i )
        {
          v12 = *(unsigned int *)&NvmeSrb[4 * i + 120];
          if ( (unsigned int)v12 >= 0x80 && (unsigned int)v12 < *((_DWORD *)NvmeSrb + 4) )
          {
            v13 = &NvmeSrb[v12];
            if ( *(_DWORD *)&NvmeSrb[v12] == 67 )
            {
              goto LABEL_12;
            }
          }
        }
      }
    }
    v13 = 0LL;
LABEL_12:
    BuildNvmePropertyGetCommand(a2, v13 + 16);
    v13[80] = 2;
    *((_WORD *)v13 + 53) = 0;
    v9 = NvmeAdapterProcessControllerQueueRequestSync(*(_QWORD *)(a1 + 712), (__int64)v8, v14, v15, 1, 0LL, 0LL, 0);
    if ( v9 >= 0 && v8[3] == 1 && (v16 = *((unsigned __int16 *)v13 + 43), (v16 & 0xE00) == 0 && (v16 & 0x1FE) == 0) )
    {
      *a3 = *((_QWORD *)v13 + 12);
    }
    else
    {
      if ( (byte_14017651A & 1) != 0 )
      {
        v17 = *((unsigned __int16 *)v13 + 43);
        v18 = (const char *)&word_140155038;
        if ( *(_QWORD *)(a1 + 752) )
        {
          v18 = *(const char **)(a1 + 752);
        }
        v23 = (unsigned __int16)v17 >> 1;
        LOWORD(v17) = (unsigned __int16)v17 >> 9;
        LOBYTE(v17) = v17 & 7;
        McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
          v17,
          v16,
          a1 + 841,
          *(_DWORD *)(v3 + 56),
          v3 + 1032,
          *(const wchar_t **)(v3 + 1016),
          *(const char **)(a1 + 792),
          *(_WORD *)(a1 + 4),
          0,
          *(_BYTE *)(a1 + 744),
          v18,
          (const char *)(a1 + 800),
          (const char *)(a1 + 841),
          "Get Property Command",
          "PropertyOffset",
          a2,
          byte_140155124,
          0,
          byte_140155124,
          0,
          byte_140155124,
          0,
          byte_140155124,
          0,
          byte_140155124,
          v20,
          byte_140155124,
          v21,
          byte_140155124,
          v22,
          v9,
          v8[3],
          v17,
          v23);
      }
      v9 = -1073741823;
    }
    ExFreePoolWithTag(v8, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v9;
}
