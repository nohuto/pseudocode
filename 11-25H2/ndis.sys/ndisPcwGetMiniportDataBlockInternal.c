/*
 * XREFs of ?ndisPcwGetMiniportDataBlockInternal@@YAPEAU_NDIS_PCW_DATA_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPcwGetMiniportDataBlock@@YAPEAU_NDIS_PCW_DATA_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwGetReferencesForConsumer@@YAJW4_NDIS_COUNTER_SET_ID@@PEAU_PCW_COUNTER_INFORMATION@@PEAU_NDIS_PCW_CONSUMER_BLOCK@@@Z
 * Callees:
 *     ??$WriteRelease@PEAU_NDIS_PCW_DATA_BLOCK@@X@mem@@YAXPECREAU_NDIS_PCW_DATA_BLOCK@@PEAU1@@Z
 *     ?ndisPcwGetInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_UNICODE_STRING@@@Z
 *     ?ndisPcwGetMiniportInstanceId@@YAKPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisPcwGetPerCpuDataForProcessor@@YAPEAU_NDIS_PCW_PER_CPU_DATA_BLOCK@@PEAU_NDIS_PCW_DATA_BLOCK@@K@Z
 */

struct _NDIS_PCW_DATA_BLOCK *__fastcall ndisPcwGetMiniportDataBlockInternal(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _UNICODE_STRING *pModifiedInstanceName; // rax
  unsigned int v3; // ebp
  unsigned __int16 v4; // r15
  _QWORD *Pool2; // rax
  __int64 v6; // rsi
  unsigned int v7; // r9d
  __int64 v8; // r14
  unsigned int v9; // ebp
  char *v10; // r14
  int MiniportInstanceId; // eax
  __int64 v12; // r9
  int v13; // r9d

  if ( !a1->Reserved4.Buffer )
  {
    pModifiedInstanceName = a1->pModifiedInstanceName;
    v3 = ndisMaxNumberOfProcessors * ndisPcwPerCpuDataStride;
    if ( !pModifiedInstanceName )
    {
      pModifiedInstanceName = a1->pAdapterInstanceName;
    }
    v4 = pModifiedInstanceName->Length + 18;
    Pool2 = ExAllocatePool2(
              POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
              v3 + ndisPcwOffsetToPerCpuData + v4 * (ndisMaxNumberOfProcessors + 1),
              'wcDN');
    v6 = (__int64)Pool2;
    if ( !Pool2 )
    {
      return a1->PcwDataBlock;
    }
    v7 = ndisMaxNumberOfProcessors;
    Pool2[22] = a1;
    *((_DWORD *)Pool2 + 42) = 2;
    v8 = v3;
    v9 = 0;
    v10 = (char *)Pool2 + ndisPcwOffsetToPerCpuData + v8;
    if ( v7 )
    {
      while ( 1 )
      {
        ndisPcwGetPerCpuDataForProcessor((struct _NDIS_PCW_DATA_BLOCK *)v6, v9);
        MiniportInstanceId = ndisPcwGetMiniportInstanceId(a1, v9);
        *(_DWORD *)(v12 + 408) = MiniportInstanceId;
        *(_WORD *)(v12 + 416) = 0;
        *(_WORD *)(v12 + 418) = v4;
        *(_QWORD *)(v12 + 424) = &v10[v9 * v4];
        if ( ndisPcwGetInstanceName(a1, (const wchar_t *)v9, (struct _UNICODE_STRING *)(v12 + 416)) < 0 )
        {
          break;
        }
        if ( ++v9 >= ndisMaxNumberOfProcessors )
        {
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      *(_DWORD *)(v6 + 184) = ndisPcwGetMiniportInstanceId(a1, 4095);
      *(_WORD *)(v6 + 192) = 0;
      *(_WORD *)(v6 + 194) = v4;
      *(_QWORD *)(v6 + 200) = &v10[v13 * v4];
      if ( ndisPcwGetInstanceName(a1, (const wchar_t *)0xFFF, (struct _UNICODE_STRING *)(v6 + 192)) >= 0 )
      {
        a1->IfBlock->PcwDataBlock = (struct _NDIS_PCW_DATA_BLOCK *)v6;
        mem::WriteRelease<_NDIS_PCW_DATA_BLOCK *,void>(&a1->Reserved4.Buffer, v6);
        *(_QWORD *)(v6 + 160) = ndisPcwDataBlockList;
        ndisPcwDataBlockList = (PVOID)v6;
        return a1->PcwDataBlock;
      }
    }
    ExFreePoolWithTag((PVOID)v6, 0);
    return a1->PcwDataBlock;
  }
  return a1->PcwDataBlock;
}
