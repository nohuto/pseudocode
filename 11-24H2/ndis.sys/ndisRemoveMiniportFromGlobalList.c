/*
 * XREFs of ?ndisRemoveMiniportFromGlobalList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisWdfDeviceObjectCleanup@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisLWMUninitializeNetworkInterface
 * Callees:
 *     <none>
 */

void __fastcall ndisRemoveMiniportFromGlobalList(struct _NDIS_MINIPORT_BLOCK *a1)
{
  KIRQL v2; // r8
  struct _NDIS_MINIPORT_BLOCK **i; // r9
  struct _NDIS_MINIPORT_BLOCK *v4; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
  for ( i = &ndisMiniportList; ; i = &v4->NextGlobalMiniport )
  {
    v4 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v4 == a1 )
    {
      *i = a1->NextGlobalMiniport;
      break;
    }
  }
  KeReleaseSpinLock(&ndisMiniportListLock, v2);
}
