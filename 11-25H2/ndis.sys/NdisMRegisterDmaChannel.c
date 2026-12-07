/*
 * XREFs of NdisMRegisterDmaChannel
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisMRegisterDmaChannel(
        PNDIS_HANDLE MiniportDmaHandle,
        NDIS_HANDLE MiniportAdapterHandle,
        UINT DmaChannel,
        BOOLEAN Dma32BitAddresses,
        PNDIS_DMA_DESCRIPTION DmaDescription,
        ULONG MaximumLength)
{
  _INTERFACE_TYPE v9; // r14d
  _QWORD *Pool2; // rax
  PVOID v11; // rsi
  NDIS_STATUS v12; // ebx
  bool v13; // zf
  unsigned int *v14; // rcx
  unsigned __int8 Master; // al
  char No; // al
  ULONG DmaPort; // eax
  _DEVICE_OBJECT *v18; // rcx
  ULONG v19; // r15d
  struct _DMA_ADAPTER *DmaAdapter; // rax
  struct _DMA_ADAPTER *v21; // r14
  char *v22; // rax
  _QWORD *v23; // rbx
  _KEVENT *v24; // r12
  KIRQL v25; // r13
  int v26; // r15d
  __int64 v27; // rcx
  _QWORD *v28; // rax
  KIRQL v29; // r15
  char v31[8]; // [rsp+28h] [rbp-71h]
  ULONG NumberOfMapRegisters; // [rsp+40h] [rbp-59h] BYREF
  PNDIS_HANDLE v33; // [rsp+48h] [rbp-51h]
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+50h] [rbp-49h] BYREF

  v33 = MiniportDmaHandle;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  NumberOfMapRegisters = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x24u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      MiniportAdapterHandle);
  }
  v9 = *((_DWORD *)MiniportAdapterHandle + 930);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'bdDN');
  v11 = Pool2;
  if ( !Pool2 )
  {
    v12 = -1073741670;
    goto LABEL_23;
  }
  *(_DWORD *)Pool2 = 11534607;
  Pool2[1] = MiniportAdapterHandle;
  Pool2[4] = *((_QWORD *)MiniportAdapterHandle + 3);
  v13 = (mem::ReadNoFence<unsigned long,void>((unsigned int *)MiniportAdapterHandle + 30) & 8) == 0;
  Master = DeviceDescription.Master;
  if ( !v13 )
  {
    Master = 1;
  }
  DeviceDescription.Master = Master;
  No = mem::ReadNoFence<unsigned long,void>(v14);
  DeviceDescription.DmaChannel = DmaChannel;
  DeviceDescription.ScatterGather = (No & 8) != 0;
  DeviceDescription.DemandMode = DmaDescription->DemandMode;
  DeviceDescription.AutoInitialize = DmaDescription->AutoInitialize;
  DeviceDescription.BusNumber = *((_DWORD *)MiniportAdapterHandle + 931);
  DeviceDescription.DmaWidth = DmaDescription->DmaWidth;
  DeviceDescription.DmaSpeed = DmaDescription->DmaSpeed;
  DmaPort = DmaDescription->DmaPort;
  DeviceDescription.MaximumLength = MaximumLength;
  v18 = (_DEVICE_OBJECT *)*((_QWORD *)MiniportAdapterHandle + 479);
  DeviceDescription.DmaPort = DmaPort;
  v19 = ((MaximumLength - 2) >> 12) + 2;
  DeviceDescription.Dma32BitAddresses = Dma32BitAddresses;
  DeviceDescription.InterfaceType = v9;
  DmaAdapter = IoGetDmaAdapter(v18, &DeviceDescription, &NumberOfMapRegisters);
  v21 = DmaAdapter;
  if ( DmaAdapter && NumberOfMapRegisters >= v19 )
  {
    v22 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'bdDN');
    v23 = v22;
    if ( v22 )
    {
      v24 = (_KEVENT *)(v22 + 8);
      KeInitializeEvent((PRKEVENT)(v22 + 8), NotificationEvent, 0);
      v23[5] = MiniportAdapterHandle;
      v23[4] = v21;
      ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
      v25 = KfRaiseIrql(2u);
      v26 = v21->DmaOperations->AllocateAdapterChannel(
              v21,
              *((_DEVICE_OBJECT **)MiniportAdapterHandle + 478),
              v19,
              (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))ndisDmaExecutionRoutine,
              v23);
      if ( v25 != 2 )
      {
        KeLowerIrql(v25);
      }
      ndisDereferencePackage((PVOID *)&ndisPkgs);
      if ( v26 >= 0 )
      {
        ndisWaitForKernelObject(v24);
        KeClearEvent(v24);
        v28 = v33;
        *((_BYTE *)v23 + 48) = 0;
        *((_QWORD *)v11 + 5) = v21;
        *v28 = v23;
        v12 = 0;
        _InterlockedAdd((volatile signed __int32 *)v11 + 22, 1u);
        *((_QWORD *)MiniportAdapterHandle + 63) = v11;
        goto LABEL_23;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v31 = v26;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x25u,
          (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
          *(_QWORD *)v31);
      }
      ExFreePoolWithTag(v23, 0);
      v12 = -1073741670;
      if ( (byte_140123101 & 1) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          v27,
          &AllocateAdapterChannelFailed,
          (const GUID *)((char *)MiniportAdapterHandle + 4008),
          v26,
          1,
          0);
      }
    }
    else
    {
      v12 = -1073741670;
    }
    goto LABEL_20;
  }
  v12 = -1073741670;
  if ( DmaAdapter )
  {
LABEL_20:
    v29 = KfRaiseIrql(2u);
    v21->DmaOperations->PutDmaAdapter(v21);
    if ( v29 != 2 )
    {
      KeLowerIrql(v29);
    }
  }
  *((_QWORD *)MiniportAdapterHandle + 63) = 0LL;
  ExFreePoolWithTag(v11, 0);
LABEL_23:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x26u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      MiniportAdapterHandle,
      v12);
  }
  return v12;
}
