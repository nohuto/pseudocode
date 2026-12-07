/*
 * XREFs of NdisMAllocateMapRegisters
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memset
 *     NdisWriteErrorLogEntry
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisMAllocateMapRegisters(
        NDIS_HANDLE MiniportAdapterHandle,
        UINT DmaChannel,
        NDIS_DMA_SIZE DmaSize,
        ULONG BaseMapRegistersNeeded,
        ULONG MaximumPhysicalMapping)
{
  char *v5; // rsi
  __int64 v6; // r15
  _MAP_REGISTER_ENTRY *v7; // r14
  struct _NDIS_SG_DMA_BLOCK *v8; // rbx
  NDIS_STATUS v9; // edi
  char v10; // r12
  struct _NDIS_SG_DMA_BLOCK *Pool2; // rax
  _MAP_REGISTER_ENTRY *v12; // rax
  _INTERFACE_TYPE v13; // eax
  ULONG v14; // r13d
  unsigned __int64 v15; // r12
  struct _DMA_ADAPTER *DmaAdapter; // rax
  struct _DMA_ADAPTER *v17; // r15
  char v18; // r14
  _DMA_OPERATIONS *DmaOperations; // rax
  int (__fastcall *AllocateAdapterChannel)(_DMA_ADAPTER *, _DEVICE_OBJECT *, unsigned int, _IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *), void *); // rcx
  unsigned __int16 i; // r14
  KIRQL v22; // r12
  __int64 v23; // rcx
  void (__fastcall *v24)(_DMA_ADAPTER *, void *, unsigned int); // r15
  __int64 v25; // rdi
  KIRQL v26; // r14
  char v28[8]; // [rsp+28h] [rbp-89h]
  __int64 v29; // [rsp+30h] [rbp-81h]
  char v30; // [rsp+40h] [rbp-71h]
  char v32; // [rsp+41h] [rbp-70h]
  int v34; // [rsp+44h] [rbp-6Dh]
  ULONG NumberOfMapRegisters; // [rsp+48h] [rbp-69h] BYREF
  int (__fastcall *v36)(_DMA_ADAPTER *, _DEVICE_OBJECT *, unsigned int, _IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *), void *); // [rsp+50h] [rbp-61h]
  void (__fastcall *FreeMapRegisters)(_DMA_ADAPTER *, void *, unsigned int); // [rsp+58h] [rbp-59h]
  char *v38; // [rsp+60h] [rbp-51h]
  _KEVENT Event; // [rsp+68h] [rbp-49h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+80h] [rbp-31h] BYREF

  v5 = (char *)MiniportAdapterHandle;
  v38 = (char *)MiniportAdapterHandle;
  v6 = BaseMapRegistersNeeded;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  v7 = 0LL;
  NumberOfMapRegisters = 0;
  v8 = 0LL;
  v9 = 0;
  v30 = 0;
  memset(&Event, 0, sizeof(Event));
  v10 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x29u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      v5,
      v6);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (*((_DWORD *)v5 + 922) & 1) != 0 )
  {
    goto LABEL_4;
  }
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v5 + 30) & 8) == 0 )
  {
LABEL_52:
    v10 = v30;
    goto LABEL_53;
  }
  Pool2 = (struct _NDIS_SG_DMA_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'bdDN');
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2->Header = (_NDIS_OBJECT_HEADER)11534607;
    Pool2->Miniport = (_NDIS_MINIPORT_BLOCK *)v5;
    v30 = 1;
    Pool2->MiniportAdapterContext = (void *)*((_QWORD *)v5 + 3);
    Pool2->BaseMapRegistersNeeded = v6;
    Pool2->MaximumPhysicalMapping = MaximumPhysicalMapping;
    Pool2->MapRegisters = 0LL;
    if ( (_DWORD)v6 )
    {
      v12 = (_MAP_REGISTER_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 16 * v6, 'rmDN');
      v8->MapRegisters = v12;
      v7 = v12;
      if ( !v12 )
      {
        NdisWriteErrorLogEntry(v5, 0xC0001389, 1u, 0xFFFFFFFFLL);
        v9 = -1073741670;
        v10 = 1;
        goto LABEL_53;
      }
    }
    v8->AllocationEvent = &Event;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    DeviceDescription.BusNumber = *((_DWORD *)v5 + 931);
    v13 = *((_DWORD *)v5 + 119);
    *(_WORD *)&DeviceDescription.Master = 257;
    DeviceDescription.DmaChannel = DmaChannel;
    DeviceDescription.InterfaceType = v13;
    if ( v13 == Isa )
    {
      DeviceDescription.DmaSpeed = Compatible;
      DeviceDescription.DmaWidth = DmaChannel > 4;
    }
    else if ( v13 == PCIBus )
    {
      if ( DmaSize == 1 )
      {
        DeviceDescription.Dma32BitAddresses = 1;
      }
      else if ( DmaSize == 2 )
      {
        DeviceDescription.Dma64BitAddresses = 1;
        _InterlockedOr((volatile signed __int32 *)v5 + 30, 0x10u);
      }
    }
    DeviceDescription.MaximumLength = MaximumPhysicalMapping;
    v14 = ((MaximumPhysicalMapping - 2) >> 12) + 2;
    v15 = v14 * (unsigned __int64)(unsigned __int16)v6;
    if ( v15 > 0xFFFFFFFF )
    {
      NdisWriteErrorLogEntry(v5, 0xC0001389, 1u, 4294967294LL);
    }
    else
    {
      DmaAdapter = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v5 + 479), &DeviceDescription, &NumberOfMapRegisters);
      v17 = DmaAdapter;
      if ( DmaAdapter && NumberOfMapRegisters >= v14 )
      {
        v8->DmaAdapterObject = DmaAdapter;
        v8->SavedDmaAdapterObject = 0LL;
        *((_QWORD *)v5 + 63) = v8;
        _InterlockedAdd(&v8->DmaAdapterRefCount, 1u);
        v18 = 0;
        DmaOperations = DmaAdapter->DmaOperations;
        v30 = 0;
        v32 = 0;
        AllocateAdapterChannel = DmaOperations->AllocateAdapterChannel;
        FreeMapRegisters = DmaOperations->FreeMapRegisters;
        v36 = AllocateAdapterChannel;
        if ( DeviceDescription.InterfaceType == Isa )
        {
          goto LABEL_27;
        }
        if ( HalPrivateDispatchTable[12](v17, v14, v8->BaseMapRegistersNeeded, v8->MapRegisters) < 0 )
        {
          if ( (unsigned int)v15 <= 0x40 )
          {
            v18 = 1;
          }
          else
          {
            ExFreePoolWithTag(v8->MapRegisters, 0);
            v8->MapRegisters = 0LL;
            ndisDereferenceDmaAdapter(v8);
            v32 = 1;
            NdisWriteErrorLogEntry(v5, 0xC0001389, 1u, (unsigned int)v15);
          }
        }
        if ( DeviceDescription.InterfaceType == Isa || v18 )
        {
LABEL_27:
          for ( i = 0; i < v8->BaseMapRegistersNeeded; ++i )
          {
            v8->CurrentMapRegister = i;
            v22 = KfRaiseIrql(2u);
            v34 = v36(
                    v17,
                    *((_DEVICE_OBJECT **)v5 + 478),
                    v14,
                    (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))ndisAllocationExecutionRoutine,
                    v8);
            v23 = (unsigned int)v34;
            if ( v34 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v28 = v34;
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  1u,
                  0x2Bu,
                  (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
                  *(_QWORD *)v28);
                v23 = (unsigned int)v34;
              }
              if ( (byte_140123101 & 1) != 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  v23,
                  &AllocateAdapterChannelFailed,
                  (const GUID *)(v5 + 4008),
                  v23,
                  2,
                  0);
              }
              if ( i )
              {
                v24 = FreeMapRegisters;
                v25 = 16LL * i - 16;
                do
                {
                  v24(v8->DmaAdapterObject, *(void **)((char *)&v8->MapRegisters->MapRegister + v25), v14);
                  v25 -= 16LL;
                  --i;
                }
                while ( i );
                v5 = v38;
              }
              if ( v22 != 2 )
              {
                KeLowerIrql(v22);
              }
              NdisWriteErrorLogEntry(v5, 0xC0001389, 1u, 0xFFFFFFFFLL);
              ExFreePoolWithTag(v8->MapRegisters, 0);
              v8->MapRegisters = 0LL;
              ndisDereferenceDmaAdapter(v8);
              goto LABEL_45;
            }
            if ( v22 != 2 )
            {
              KeLowerIrql(v22);
            }
            ndisWaitForKernelObject(&Event);
            KeClearEvent(&Event);
          }
        }
        if ( v32 )
        {
LABEL_45:
          v9 = -1073741670;
        }
      }
      else
      {
        NdisWriteErrorLogEntry(v5, 0xC0001389, 1u, 0xFFFFFFFFLL);
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
          v8->MapRegisters = 0LL;
        }
        v9 = -1073741670;
        if ( v17 )
        {
          v26 = KfRaiseIrql(2u);
          v17->DmaOperations->PutDmaAdapter(v17);
          if ( v26 != 2 )
          {
            KeLowerIrql(v26);
          }
        }
      }
    }
    goto LABEL_52;
  }
LABEL_4:
  v9 = -1073741670;
LABEL_53:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( v9 && v10 && v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = v9;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x2Cu,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      v5,
      v29);
  }
  return v9;
}
