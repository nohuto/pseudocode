/*
 * XREFs of ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisDetachFilterInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisIfQueryBindingMiniportIfIndex@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAKPEAT_NET_LUID_LH@@12@Z
 *     ?ndisMPauseMiniportInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMRestartMiniportInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RESTART_ATTRIBUTES@@@Z
 *     ndisDispatchRequest
 *     ndisFindRootDevice
 * Callees:
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 */

__int64 __fastcall ndisReferenceMiniportByHandle(struct _NDIS_MINIPORT_BLOCK *a1, char a2, unsigned __int8 a3)
{
  char v4; // si
  unsigned __int8 v5; // r12
  KIRQL v8; // al
  struct _NDIS_M_DRIVER_BLOCK *v9; // rdi
  KIRQL v10; // bp
  KIRQL v11; // al
  struct _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v13; // bp
  KIRQL v14; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbx
  int v17; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v9 = ndisMiniDriverList;
  v10 = v8;
  do
  {
    if ( !v9 )
    {
      break;
    }
    if ( !a2 || (v17 = 0, ndisReferenceRefEx(&v9->Ref.SpinLock, 6u, (enum _NDIS_REFERENCE_STATUS *)&v17)) )
    {
      KeReleaseSpinLock(&ndisMiniDriverListLock, v10);
      v11 = KeAcquireSpinLockRaiseToDpc(&v9->Ref.SpinLock);
      MiniportQueue = v9->MiniportQueue;
      v13 = v11;
      while ( MiniportQueue )
      {
        if ( MiniportQueue == a1 )
        {
          v4 = 1;
          if ( !a2 && (unsigned __int8)ndisReferenceMiniport(a1, a3) )
          {
            v5 = 1;
            KeReleaseSpinLock(&v9->Ref.SpinLock, v13);
            v10 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
            goto LABEL_11;
          }
          if ( (a1->Flags & 0x80200020) != 0 )
          {
            break;
          }
          if ( (a1->PnPFlags & 0x1084110) == 0
            && a1->PnPDeviceState == NdisPnPDeviceStarted
            && a1->CurrentDevicePowerState == PowerDeviceD0
            && (unsigned __int8)ndisReferenceMiniport(a1, a3) )
          {
            v5 = 1;
            break;
          }
        }
        MiniportQueue = MiniportQueue->NextMiniport;
        if ( v4 )
        {
          break;
        }
      }
      KeReleaseSpinLock(&v9->Ref.SpinLock, v13);
      v14 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      NextDriver = v9->NextDriver;
      v10 = v14;
      if ( a2 )
      {
        ndisDereferenceDriver(v9, 1, 6u);
      }
    }
    else
    {
      NextDriver = v9->NextDriver;
    }
    v9 = NextDriver;
  }
  while ( !v4 );
LABEL_11:
  KeReleaseSpinLock(&ndisMiniDriverListLock, v10);
  return v5;
}
