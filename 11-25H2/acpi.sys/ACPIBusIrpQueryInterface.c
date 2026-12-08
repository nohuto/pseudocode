/*
 * XREFs of ACPIBusIrpQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     AcpiArblibEjectInterface
 *     ACPIBusIommuBusInterface
 *     ACPIBusReenumerateSelfInterface
 *     ACPICacheCoherencyInterface
 *     AcpiDeviceResetInterface
 *     AcpiEjectBusNumberTranslator
 *     ACPIEjectPartitionUnitInterface
 *     ACPIEjectPnpLocationInterface
 *     AcpiFanEjectInterface
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSendSynchronousIrp
 *     AcpiPccEjectInterface
 *     AcpiSdevIdentifierInterface
 *     IsPciBus
 *     memmove
 *     PciBusEjectInterface
 *     TranslateEjectInterface
 */

__int64 __fastcall ACPIBusIrpQueryInterface(_NAMED_PIPE_CREATE_PARAMETERS *BugCheckParameter3, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int Status; // ebx
  __int64 DeviceExtension; // rax
  GUID *SecurityContext; // rdi
  unsigned int EaLength; // r12d
  __int64 v9; // r13
  unsigned int Size; // ebx
  _QWORD *QuadPart; // rdi
  int v12; // eax
  __int64 v13; // rax
  _DEVICE_OBJECT *v14; // rcx
  unsigned int v16; // ebx
  _QWORD *v17; // rdi
  bool v18; // cc
  unsigned int v19; // ebx
  __int128 Src; // [rsp+20h] [rbp-60h] BYREF
  char (*v21)(); // [rsp+30h] [rbp-50h]
  char (*v22)(); // [rsp+38h] [rbp-48h]
  __int64 (__fastcall *v23)(); // [rsp+40h] [rbp-40h]
  __int64 (__fastcall *v24)(); // [rsp+48h] [rbp-38h]
  __int64 (__fastcall *v25)(__int64, unsigned int *); // [rsp+50h] [rbp-30h]
  __int64 (__fastcall *v26)(__int64, unsigned int *); // [rsp+58h] [rbp-28h]
  __int64 (__fastcall *v27)(); // [rsp+60h] [rbp-20h]
  __int64 (__fastcall *v28)(); // [rsp+68h] [rbp-18h]
  __int64 (__fastcall *v29)(); // [rsp+70h] [rbp-10h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Status = -1073741637;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)BugCheckParameter3);
  SecurityContext = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v9 = DeviceExtension;
  if ( SecurityContext == &GUID_ACPI_INTERFACE_STANDARD
    || RtlCompareMemory(CurrentStackLocation->Parameters.Create.SecurityContext, &GUID_ACPI_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    Size = 88;
    if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x58u )
    {
      Size = CurrentStackLocation->Parameters.QueryInterface.Size;
    }
    QuadPart = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    v22 = AcpiInterfaceDereference;
    v21 = AcpiInterfaceDereference;
    Src = ACPIInterfaceTable;
    v23 = (__int64 (__fastcall *)())&ACPIVectorConnect;
    v24 = (__int64 (__fastcall *)())ACPIVectorDisconnect;
    v25 = ACPIVectorEnable;
    v26 = ACPIVectorDisable;
    v27 = ACPIVectorClear;
    v28 = ACPIRegisterForDeviceNotifications;
    v29 = ACPIUnregisterForDeviceNotifications;
    memmove(QuadPart, &Src, Size);
    if ( Size > 0x10 )
    {
      QuadPart[1] = BugCheckParameter3;
    }
  }
  else
  {
    if ( SecurityContext == &GUID_ACPI_INTERFACE_STANDARD2
      || RtlCompareMemory(SecurityContext, &GUID_ACPI_INTERFACE_STANDARD2, 0x10uLL) == 16 )
    {
      v19 = 88;
      if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x58u )
      {
        v19 = CurrentStackLocation->Parameters.QueryInterface.Size;
      }
      v17 = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v22 = AcpiInterfaceDereference;
      v21 = AcpiInterfaceDereference;
      Src = ACPIInterfaceTable;
      v23 = (__int64 (__fastcall *)())ACPIVectorConnect2;
      v24 = (__int64 (__fastcall *)())&ACPIVectorDisconnect2;
      v25 = (__int64 (__fastcall *)(__int64, unsigned int *))ACPIVectorEnable2;
      v26 = (__int64 (__fastcall *)(__int64, unsigned int *))ACPIVectorDisable2;
      v27 = ACPIVectorClear2;
      v28 = ACPIRegisterForDeviceNotifications2;
      v29 = ACPIUnregisterForDeviceNotifications2;
      memmove(v17, &Src, v19);
      v18 = v19 <= 0x10;
    }
    else
    {
      if ( SecurityContext == &GUID_TRANSLATOR_INTERFACE_STANDARD
        || RtlCompareMemory(SecurityContext, &GUID_TRANSLATOR_INTERFACE_STANDARD, 0x10uLL) == 16 )
      {
        if ( ((EaLength - 1) & 0xFFFFFFF9) == 0 && EaLength != 5 )
        {
          if ( !IsPciBus((ULONG_PTR)BugCheckParameter3) )
          {
            goto LABEL_37;
          }
          v12 = TranslateEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
          goto LABEL_36;
        }
        if ( EaLength == 6 && IsPciBus((ULONG_PTR)BugCheckParameter3) && (AcpiOverrideAttributes & 0x1000) == 0 )
        {
          v12 = AcpiEjectBusNumberTranslator((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
          goto LABEL_36;
        }
        goto LABEL_37;
      }
      if ( SecurityContext == &GUID_PCI_BUS_INTERFACE_STANDARD
        || RtlCompareMemory(SecurityContext, &GUID_PCI_BUS_INTERFACE_STANDARD, 0x10uLL) == 16
        || SecurityContext == &GUID_PCI_BUS_INTERFACE_STANDARD2
        || RtlCompareMemory(SecurityContext, &GUID_PCI_BUS_INTERFACE_STANDARD2, 0x10uLL) == 16 )
      {
        if ( IsPciBus((ULONG_PTR)BugCheckParameter3) )
        {
          v12 = PciBusEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
          goto LABEL_36;
        }
        goto LABEL_37;
      }
      if ( SecurityContext == &GUID_BUS_INTERFACE_STANDARD
        || RtlCompareMemory(SecurityContext, &GUID_BUS_INTERFACE_STANDARD, 0x10uLL) == 16 )
      {
        Irp->IoStatus.Status = -1073741127;
        v13 = *(_QWORD *)(v9 + 792);
        if ( v13 )
        {
          v14 = *(_DEVICE_OBJECT **)(v13 + 768);
          if ( v14 )
          {
            if ( v13 == RootDeviceExtension )
            {
              CurrentStackLocation->Parameters.CreatePipe.Parameters = BugCheckParameter3;
            }
            Irp->IoStatus.Status = ACPIInternalSendSynchronousIrp(v14, (__int64)CurrentStackLocation, 0LL);
          }
        }
        goto LABEL_41;
      }
      if ( SecurityContext == &GUID_ARBITER_INTERFACE_STANDARD
        || RtlCompareMemory(SecurityContext, &GUID_ARBITER_INTERFACE_STANDARD, 0x10uLL) == 16 )
      {
        if ( _bittest64((const signed __int64 *)(v9 + 8), 0x25u) && *(_BYTE *)(v9 + 184) )
        {
          v12 = AcpiArblibEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
          goto LABEL_35;
        }
        goto LABEL_37;
      }
      if ( SecurityContext == &GUID_PARTITION_UNIT_INTERFACE_STANDARD
        || RtlCompareMemory(SecurityContext, &GUID_PARTITION_UNIT_INTERFACE_STANDARD, 0x10uLL) == 16 )
      {
        if ( _bittest64((const signed __int64 *)(v9 + 8), 0x25u) )
        {
          v12 = ACPIEjectPartitionUnitInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
          goto LABEL_35;
        }
        goto LABEL_37;
      }
      if ( SecurityContext == &GUID_PCC_INTERFACE_STANDARD
        || RtlCompareMemory(SecurityContext, &GUID_PCC_INTERFACE_STANDARD, 0x10uLL) == 16 )
      {
        v12 = AcpiPccEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
        goto LABEL_35;
      }
      if ( SecurityContext != &GUID_D3COLD_SUPPORT_INTERFACE
        && RtlCompareMemory(SecurityContext, &GUID_D3COLD_SUPPORT_INTERFACE, 0x10uLL) != 16 )
      {
        if ( SecurityContext == &GUID_THERMAL_COOLING_INTERFACE
          || RtlCompareMemory(SecurityContext, &GUID_THERMAL_COOLING_INTERFACE, 0x10uLL) == 16 )
        {
          if ( _bittest64((const signed __int64 *)(v9 + 1120), 0x21u) )
          {
            v12 = AcpiFanEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
            goto LABEL_35;
          }
        }
        else
        {
          if ( SecurityContext == &GUID_PNP_LOCATION_INTERFACE
            || RtlCompareMemory(SecurityContext, &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) == 16 )
          {
            v12 = ACPIEjectPnpLocationInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
LABEL_35:
            Irp->IoStatus.Status = v12;
LABEL_36:
            Status = v12;
            goto LABEL_37;
          }
          if ( SecurityContext == &GUID_DMA_CACHE_COHERENCY_INTERFACE
            || RtlCompareMemory(SecurityContext, &GUID_DMA_CACHE_COHERENCY_INTERFACE, 0x10uLL) == 16 )
          {
            v12 = ACPICacheCoherencyInterface(v9, (__int64)CurrentStackLocation);
            goto LABEL_35;
          }
          if ( SecurityContext == &GUID_DEVICE_RESET_INTERFACE_STANDARD
            || RtlCompareMemory(SecurityContext, &GUID_DEVICE_RESET_INTERFACE_STANDARD, 0x10uLL) == 16 )
          {
            v12 = AcpiDeviceResetInterface((__int64)BugCheckParameter3, (__int64)Irp);
            goto LABEL_35;
          }
          if ( SecurityContext == &GUID_REENUMERATE_SELF_INTERFACE_STANDARD
            || RtlCompareMemory(SecurityContext, &GUID_REENUMERATE_SELF_INTERFACE_STANDARD, 0x10uLL) == 16 )
          {
            v12 = ACPIBusReenumerateSelfInterface(v9, (__int64)CurrentStackLocation);
            goto LABEL_35;
          }
          if ( SecurityContext == &GUID_IOMMU_BUS_INTERFACE
            || RtlCompareMemory(SecurityContext, &GUID_IOMMU_BUS_INTERFACE, 0x10uLL) == 16 )
          {
            v12 = ACPIBusIommuBusInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
            goto LABEL_35;
          }
          if ( SecurityContext == &GUID_SDEV_IDENTIFIER_INTERFACE
            || RtlCompareMemory(SecurityContext, &GUID_SDEV_IDENTIFIER_INTERFACE, 0x10uLL) == 16 )
          {
            v12 = AcpiSdevIdentifierInterface((ULONG_PTR)BugCheckParameter3, (__int64)CurrentStackLocation);
            goto LABEL_36;
          }
        }
LABEL_37:
        if ( Status != -1073741637 )
        {
          goto LABEL_38;
        }
LABEL_41:
        Status = Irp->IoStatus.Status;
        goto LABEL_42;
      }
      v16 = 72;
      if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x48u )
      {
        v16 = CurrentStackLocation->Parameters.QueryInterface.Size;
      }
      v17 = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v21 = AcpiInterfaceDereference;
      v22 = AcpiInterfaceDereference;
      Src = D3Interface;
      v23 = AcpiSetD3ColdSupport;
      v24 = AcpiGetIdleWakeInfo;
      v25 = (__int64 (__fastcall *)(__int64, unsigned int *))AcpiGetD3ColdCapability;
      v26 = (__int64 (__fastcall *)(__int64, unsigned int *))AcpiGetBusDriverD3ColdSupport;
      v27 = AcpiGetLastTransitionStatus;
      memmove(v17, &Src, v16);
      v18 = v16 <= 0x10;
    }
    if ( !v18 )
    {
      v17[1] = v9;
    }
  }
  Status = 0;
LABEL_38:
  Irp->IoStatus.Status = Status;
LABEL_42:
  IofCompleteRequest(Irp, 0);
  return Status;
}
