/*
 * XREFs of ndisCounterSetProviderCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisPcwAddCounter@@YAJW4_NDIS_COUNTER_SET_ID@@PEAU_PCW_COUNTER_INFORMATION@@@Z
 *     ?ndisPcwCollectData@@YAJPEAU_PCW_BUFFER@@@Z
 *     ?ndisPcwEnumerateInstances@@YAJPEAU_PCW_BUFFER@@@Z
 *     ?ndisPcwRemoveCounter@@YAJW4_NDIS_COUNTER_SET_ID@@PEAU_PCW_COUNTER_INFORMATION@@@Z
 */

NTSTATUS __fastcall ndisCounterSetProviderCallback(int a1, __int64 a2, int a3)
{
  int v4; // ecx

  if ( a3 != 1 && a3 != 2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( a1 == 3 )
  {
    return ndisPcwCollectData(*(PPCW_BUFFER *)(a2 + 24));
  }
  if ( !a1 )
  {
    return ndisPcwAddCounter(a3, a2);
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    return ndisPcwRemoveCounter(a3, a2);
  }
  if ( v4 == 1 )
  {
    return ndisPcwEnumerateInstances(*(PPCW_BUFFER *)(a2 + 24));
  }
  return 0;
}
