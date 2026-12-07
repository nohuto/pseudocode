/*
 * XREFs of NvmeAdapterSetFabricControllerProperty
 * Callers:
 *     NvmeAdapterConfigureFabricController
 *     NvmeAdapterDisableFabricController
 *     NvmeAdapterEnableFabricController
 * Callees:
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     RaidAllocateNvmeSrb
 */

__int64 __fastcall NvmeAdapterSetFabricControllerProperty(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  char *NvmeSrb; // rax
  char *v7; // rdi
  int v8; // ebx
  unsigned int v9; // r8d
  unsigned int i; // ecx
  __int64 v11; // rdx
  char *v12; // rsi
  char v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  const char *v16; // r11
  int v18; // [rsp+C8h] [rbp-60h]
  int v19; // [rsp+D8h] [rbp-50h]
  int v20; // [rsp+E8h] [rbp-40h]
  char v21; // [rsp+108h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 128);
  NvmeSrb = (char *)RaidAllocateNvmeSrb(a1, 0);
  v7 = NvmeSrb;
  if ( NvmeSrb )
  {
    if ( NvmeSrb[2] == 40 )
    {
      v9 = *((_DWORD *)NvmeSrb + 14);
      if ( v9 )
      {
        for ( i = 0; i < v9; ++i )
        {
          v11 = *(unsigned int *)&NvmeSrb[4 * i + 120];
          if ( (unsigned int)v11 >= 0x80 && (unsigned int)v11 < *((_DWORD *)NvmeSrb + 4) )
          {
            v12 = &NvmeSrb[v11];
            if ( *(_DWORD *)&NvmeSrb[v11] == 67 )
            {
              goto LABEL_12;
            }
          }
        }
      }
    }
    v12 = 0LL;
LABEL_12:
    memset_0(v12 + 16, 0, 0x40uLL);
    v12[56] &= 0xF8u;
    v12[16] = 127;
    v12[20] = 0;
    *((_DWORD *)v12 + 15) = 20;
    *((_DWORD *)v12 + 16) = a3;
    v12[80] = 2;
    *((_WORD *)v12 + 53) = 0;
    v8 = NvmeAdapterProcessControllerQueueRequestSync(*(_QWORD *)(a1 + 712), (__int64)v7, v13, v14, 1, 0LL, 0LL, 0);
    if ( v8 < 0 || v7[3] != 1 || (*((_WORD *)v12 + 43) & 0xE00) != 0 || (*((_WORD *)v12 + 43) & 0x1FE) != 0 )
    {
      if ( (byte_14017652A & 1) != 0 )
      {
        v15 = *((unsigned __int16 *)v12 + 43);
        v16 = (const char *)&word_140155058;
        if ( *(_QWORD *)(a1 + 752) )
        {
          v16 = *(const char **)(a1 + 752);
        }
        v21 = (unsigned __int16)v15 >> 1;
        LOWORD(v15) = (unsigned __int16)v15 >> 9;
        LOBYTE(v15) = v15 & 7;
        McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
          v15,
          a1 + 841,
          a1 + 800,
          *(_DWORD *)(v3 + 56),
          v3 + 1032,
          *(const wchar_t **)(v3 + 1016),
          *(const char **)(a1 + 792),
          *(_WORD *)(a1 + 4),
          0,
          *(_BYTE *)(a1 + 744),
          v16,
          (const char *)(a1 + 800),
          (const char *)(a1 + 841),
          "Set Property Command",
          "PropertyOffset",
          20,
          byte_140155144,
          0,
          byte_140155144,
          0,
          byte_140155144,
          0,
          byte_140155144,
          0,
          byte_140155144,
          v18,
          byte_140155144,
          v19,
          byte_140155144,
          v20,
          v8,
          v7[3],
          v15,
          v21);
      }
      v8 = -1073741823;
    }
    ExFreePoolWithTag(v7, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v8;
}
