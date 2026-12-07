/*
 * XREFs of ?ndisPnPIrpQueryCapabilities@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callers:
 *     ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisPnPIrpQueryCapabilities(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int *p_PnPFlags; // rdi
  unsigned int *p_MiniportAttributes; // rsi
  _IO_STACK_LOCATION *v10; // rax
  NTSTATUS v11; // ebp
  unsigned int *v12; // rdx

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x2Bu,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      a2);
  }
  p_PnPFlags = &a2->PnPFlags;
  p_MiniportAttributes = &a2->MiniportAttributes;
  if ( (a2->PnPFlags & 0x2000) == 0 )
  {
    if ( (*p_MiniportAttributes & 0x80u) == 0 )
    {
      goto LABEL_5;
    }
    p_PnPFlags = &a2->PnPFlags;
  }
  *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) |= 0x200u;
LABEL_5:
  v10 = a3->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v10[-1].MajorFunction = *(_OWORD *)&v10->MajorFunction;
  *(_OWORD *)&v10[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v10->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&v10[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v10->Parameters.ReadWriteConfig.Length;
  v10[-1].FileObject = v10->FileObject;
  v10[-1].Control = 0;
  v11 = IoSynchronousCallDriver(a2->NextDeviceObject, a3);
  if ( v11 >= 0 )
  {
    v12 = &a2->MiniportAttributes;
    if ( a2->BusType == Vmcs && (*p_MiniportAttributes & 0x80u) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x2Cu,
          (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
          a2);
        v12 = &a2->MiniportAttributes;
      }
      *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) |= 0x200u;
    }
    if ( (*p_PnPFlags & 0x2000) == 0 && (*v12 & 0x80u) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x2Du,
          (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
          a2);
      }
      *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) &= ~0x200u;
    }
    if ( (a2->DriverHandle->Flags & 0x20) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x2Eu,
          (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
          a2);
      }
      *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) &= ~0x10u;
      *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) &= ~8u;
    }
  }
  *a5 = 0;
  return (unsigned int)v11;
}
