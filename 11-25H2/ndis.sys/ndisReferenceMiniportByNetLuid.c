/*
 * XREFs of ?ndisReferenceMiniportByNetLuid@@YAPEAU_NDIS_MINIPORT_BLOCK@@T_NET_LUID_LH@@W4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisAoAcRefMiniportForIoctl@@YAEPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KPEAU_NDIS_PM_NIC_ACTIVE@@EW4_NDIS_MP_REFTAG@@PEAJPEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     NdisReferenceWithTag
 */

struct _NDIS_MINIPORT_BLOCK *__fastcall ndisReferenceMiniportByNetLuid(union _NET_LUID_LH a1, unsigned __int8 a2)
{
  KIRQL v4; // si
  struct _NDIS_IF_BLOCK *InterfaceByNetLuid; // rbx
  _NDIS_MINIPORT_BLOCK *Miniport; // rdi
  KIRQL v7; // r14
  struct _NDIS_MINIPORT_BLOCK *v8; // rdx

  v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  InterfaceByNetLuid = ndisIfFindInterfaceByNetLuid(a1);
  if ( InterfaceByNetLuid )
  {
    Miniport = 0LL;
    v7 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    if ( InterfaceByNetLuid->MiniportAvailable )
    {
      Miniport = InterfaceByNetLuid->Miniport;
      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)InterfaceByNetLuid->MpRefCountTracker, 1u);
      ++InterfaceByNetLuid->MiniportLinkReference;
    }
    KeReleaseSpinLock(&SpinLock, v7);
    if ( Miniport )
    {
      if ( (Miniport->PnPFlags & 0x1080110) == 0
        && Miniport->PnPDeviceState == NdisPnPDeviceStarted
        && (unsigned __int8)ndisReferenceMiniport(Miniport, a2) )
      {
        ndisIfDereferenceMiniport(InterfaceByNetLuid, v8, 1u);
        KeReleaseSpinLock(&ndisIfListLock, v4);
        return Miniport;
      }
      ndisIfDereferenceMiniport(InterfaceByNetLuid, v8, 1u);
    }
  }
  KeReleaseSpinLock(&ndisIfListLock, v4);
  return 0LL;
}
