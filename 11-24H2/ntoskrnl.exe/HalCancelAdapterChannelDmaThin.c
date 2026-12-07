/*
 * XREFs of HalCancelAdapterChannelDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaRemoveAdapterFromChannelQueue
 *     HalpDmaRemoveAdapterFromMasterQueue
 *     HalpDmaRemoveFromEmergencyLogicalAddressQueue
 *     HalpDmaRemoveWcb
 *     IoFreeAdapterChannelV3
 */

char __fastcall HalCancelAdapterChannelDmaThin(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  char v4; // al
  __int64 v6; // rcx

  _m_prefetchw((const void *)(a3 + 2));
  v4 = _InterlockedOr(a3 + 2, 2u);
  if ( (v4 & 1) != 0 || (v4 & 4) == 0 )
  {
    return 0;
  }
  v6 = *((_QWORD *)a3 + 11);
  if ( !v6 )
  {
    if ( HalpDmaRemoveWcb(a1, (_QWORD *)a3 + 2) )
    {
      return 1;
    }
    if ( HalpDmaRemoveFromEmergencyLogicalAddressQueue(a1, (_QWORD *)(a1 + 600))
      || HalpDmaRemoveAdapterFromMasterQueue(a1)
      || !*(_BYTE *)(a1 + 441) && HalpDmaRemoveAdapterFromChannelQueue(a1) )
    {
      *(_DWORD *)(a1 + 248) = 0;
      IoFreeAdapterChannelV3(a1);
      return 1;
    }
    return 0;
  }
  if ( !*(_BYTE *)(v6 + 97) )
  {
    return 0;
  }
  ExFreePoolWithTag(*(PVOID *)(v6 + 80), 0);
  return 1;
}
