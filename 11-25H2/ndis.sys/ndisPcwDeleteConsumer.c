/*
 * XREFs of ?ndisPcwDeleteConsumer@@YAXPEAU_NDIS_PCW_CONSUMER_BLOCK@@@Z
 * Callers:
 *     ?ndisPcwRemoveCounter@@YAJW4_NDIS_COUNTER_SET_ID@@PEAU_PCW_COUNTER_INFORMATION@@@Z
 * Callees:
 *     ?ndisPcwMaybeDeleteDataBlock@@YAXPEAU_NDIS_PCW_DATA_BLOCK@@@Z
 *     ?ndisPcwUpdateMiniportDataBlock@@YAXPEAU_NDIS_PCW_DATA_BLOCK@@W4_NDIS_COUNTER_SET_ID@@_KJ@Z
 */

void __fastcall ndisPcwDeleteConsumer(_DWORD *P)
{
  __int64 v1; // rbp
  PVOID *i; // rdi
  struct _NDIS_PCW_DATA_BLOCK *v4; // rbx

  v1 = 0LL;
  for ( i = (PVOID *)(P + 12); (unsigned int)v1 < P[10]; v1 = (unsigned int)(v1 + 1) )
  {
    v4 = (struct _NDIS_PCW_DATA_BLOCK *)*((_QWORD *)*i + v1);
    ndisPcwUpdateMiniportDataBlock((__int64)v4, P[2], *((_QWORD *)P + 2), -1);
    ndisPcwMaybeDeleteDataBlock(v4);
  }
  if ( *i )
  {
    ExFreePoolWithTag(*i, 0);
    *i = 0LL;
  }
  ExFreePoolWithTag(P, 0);
}
