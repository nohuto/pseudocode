/*
 * XREFs of ?ndisPcwCollectPhysicalData@@YAJPEAU_PCW_BUFFER@@@Z
 * Callers:
 *     ndisPhysicalNicPcwProviderCallback
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisPcwAddSinglePhysicalInstance@@YAJPEAU_PCW_BUFFER@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwUpdatePhysicalMiniportCounters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_K@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 */

__int64 __fastcall ndisPcwCollectPhysicalData(struct _PCW_BUFFER *a1)
{
  NTSTATUS v2; // esi
  KIRQL v3; // al
  struct _NDIS_MINIPORT_BLOCK *v4; // rdi
  KIRQL i; // bp

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
  v4 = ndisMiniportList;
  for ( i = v3; v4; v4 = v4->NextGlobalMiniport )
  {
    if ( v2 < 0 )
    {
      break;
    }
    if ( v4->PnPDeviceState == NdisPnPDeviceStarted
      && v4->PhysicalPerformanceCounters
      && (unsigned __int8)ndisReferenceMiniport(v4, 0x59u) )
    {
      KeReleaseSpinLock(&ndisMiniportListLock, i);
      ndisPcwUpdatePhysicalMiniportCounters(v4, *(__int64 *)&SharedUserData.SystemTime.LowPart);
      v2 = ndisPcwAddSinglePhysicalInstance(a1, v4);
      i = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
      ndisDereferenceMiniport(v4, 0x59u);
    }
  }
  KeReleaseSpinLock(&ndisMiniportListLock, i);
  return (unsigned int)v2;
}
