/*
 * XREFs of ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 * Callers:
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisDevicePowerDown@@YAXPEAX@Z
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisMRestartMiniportInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RESTART_ATTRIBUTES@@@Z
 *     ?ndisSetPowerResumeComplete@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     NdisIMInitializeDeviceInstanceEx
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?NdisMRemoveMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisMiniportFatalError(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int16 a2)
{
  unsigned __int8 v4; // di
  struct _NDIS_IF_BLOCK *v5; // rax
  _NDIS_M_DRIVER_BLOCK **p_DriverHandle; // rbx
  _DEVICE_RESET_INTERFACE_STANDARD *ReenumerateSelfInterface; // rax

  v4 = 1;
  v5 = ndisMReferenceIfBlock(a1, 0x13u);
  if ( !v5 )
  {
    p_DriverHandle = &a1->DriverHandle;
LABEL_9:
    v4 = 0;
    goto LABEL_10;
  }
  v5->LastMiniportFatalErrorReason = a2;
  _InterlockedOr((volatile signed __int32 *)&v5->InterlockedFlags, 1u);
  ndisMDereferenceIfBlock(a1, 0x13u);
  p_DriverHandle = &a1->DriverHandle;
  if ( !a1->DriverHandle->ReenumerateFailedAdapterHandler )
  {
    goto LABEL_9;
  }
  ReenumerateSelfInterface = a1->ReenumerateSelfInterface;
  if ( !ReenumerateSelfInterface
    || !ReenumerateSelfInterface->DeviceReset
    || (a1->PnPFlags & 0x1080000) != 0
    || (int)mem::ReadNoFence<unsigned long,void>(&a1->Flags) < 0
    || a1->PnPDeviceState != NdisPnPDeviceStarted )
  {
    goto LABEL_9;
  }
LABEL_10:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      0x40u,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      a1,
      v4);
  }
  if ( v4 )
  {
    (*p_DriverHandle)->ReenumerateFailedAdapterHandler(a1->MiniportAdapterContext);
  }
  else
  {
    NdisMRemoveMiniportInternal(a1, a2);
  }
}
