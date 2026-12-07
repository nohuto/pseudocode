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
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 DeviceExtension; // rax
  GUID *SecurityContext; // rdi
  __int64 v7; // r15
  unsigned int EaLength; // r12d
  unsigned int Status; // ebx
  int v10; // eax
  _IO_STACK_LOCATION *v11; // rbx
  __int64 v12; // rcx
  _LARGE_INTEGER ByteOffset; // rax
  unsigned int v14; // ebx
  const void *v15; // rdx
  _QWORD *v16; // rdi
  __int64 v17; // rax
  _DEVICE_OBJECT *v18; // rcx
  unsigned int Size; // ebx
  _QWORD *QuadPart; // rdi

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)BugCheckParameter3);
  SecurityContext = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
  v7 = DeviceExtension;
  if ( SecurityContext == &GUID_ACPI_INTERFACE_STANDARD
    || (EaLength = CurrentStackLocation->Parameters.Create.EaLength,
        RtlCompareMemory(
          CurrentStackLocation->Parameters.Create.SecurityContext,
          &GUID_ACPI_INTERFACE_STANDARD,
          0x10uLL) == 16) )
  {
    Size = 88;
    if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x58u )
    {
      Size = CurrentStackLocation->Parameters.QueryInterface.Size;
    }
    QuadPart = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    memmove(QuadPart, &ACPIInterfaceTable, Size);
    if ( Size > 0x10 )
    {
      QuadPart[1] = BugCheckParameter3;
    }
    goto LABEL_84;
  }
  if ( SecurityContext == &GUID_ACPI_INTERFACE_STANDARD2
    || RtlCompareMemory(SecurityContext, &GUID_ACPI_INTERFACE_STANDARD2, 0x10uLL) == 16 )
  {
    v14 = 88;
    if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x58u )
    {
      v14 = CurrentStackLocation->Parameters.QueryInterface.Size;
    }
    v15 = &ACPIInterfaceTable2;
    goto LABEL_51;
  }
  Status = -1073741637;
  if ( SecurityContext == &GUID_TRANSLATOR_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_TRANSLATOR_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    if ( ((EaLength - 1) & 0xFFFFFFF9) == 0 && EaLength != 5 )
    {
      if ( !IsPciBus((ULONG_PTR)BugCheckParameter3) )
      {
        goto LABEL_75;
      }
      v10 = TranslateEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
      goto LABEL_74;
    }
    if ( EaLength == 6 && IsPciBus((ULONG_PTR)BugCheckParameter3) && (AcpiOverrideAttributes & 0x1000) == 0 )
    {
      v10 = AcpiEjectBusNumberTranslator((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
      goto LABEL_74;
    }
    goto LABEL_75;
  }
  if ( SecurityContext == &GUID_PCI_BUS_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_PCI_BUS_INTERFACE_STANDARD, 0x10uLL) == 16
    || SecurityContext == &GUID_PCI_BUS_INTERFACE_STANDARD2
    || RtlCompareMemory(SecurityContext, &GUID_PCI_BUS_INTERFACE_STANDARD2, 0x10uLL) == 16 )
  {
    if ( !IsPciBus((ULONG_PTR)BugCheckParameter3) )
    {
      goto LABEL_75;
    }
    v10 = PciBusEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
    goto LABEL_74;
  }
  if ( SecurityContext == &GUID_BUS_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_BUS_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    Irp->IoStatus.Status = -1073741127;
    v17 = *(_QWORD *)(v7 + 792);
    if ( v17 )
    {
      v18 = *(_DEVICE_OBJECT **)(v17 + 768);
      if ( v18 )
      {
        if ( v17 == RootDeviceExtension )
        {
          CurrentStackLocation->Parameters.CreatePipe.Parameters = BugCheckParameter3;
        }
        Irp->IoStatus.Status = ACPIInternalSendSynchronousIrp(v18, (__int64)CurrentStackLocation, 0LL);
        goto LABEL_76;
      }
    }
    goto LABEL_75;
  }
  if ( SecurityContext == &GUID_ARBITER_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_ARBITER_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    if ( !_bittest64((const signed __int64 *)(v7 + 8), 0x25u) || !*(_BYTE *)(v7 + 184) )
    {
      goto LABEL_75;
    }
    v10 = AcpiArblibEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
LABEL_37:
    Irp->IoStatus.Status = v10;
LABEL_74:
    Status = v10;
    goto LABEL_75;
  }
  if ( SecurityContext == &GUID_PARTITION_UNIT_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_PARTITION_UNIT_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    if ( !_bittest64((const signed __int64 *)(v7 + 8), 0x25u) )
    {
      goto LABEL_75;
    }
    v10 = ACPIEjectPartitionUnitInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
    goto LABEL_37;
  }
  if ( SecurityContext == &GUID_PCC_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_PCC_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    v10 = AcpiPccEjectInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
    goto LABEL_37;
  }
  if ( SecurityContext == &GUID_D3COLD_SUPPORT_INTERFACE
    || RtlCompareMemory(SecurityContext, &GUID_D3COLD_SUPPORT_INTERFACE, 0x10uLL) == 16 )
  {
    v14 = 72;
    if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x48u )
    {
      v14 = CurrentStackLocation->Parameters.QueryInterface.Size;
    }
    v15 = &D3Interface;
LABEL_51:
    v16 = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    memmove(v16, v15, v14);
    if ( v14 > 0x10 )
    {
      v16[1] = v7;
    }
LABEL_84:
    Status = 0;
    goto LABEL_85;
  }
  if ( SecurityContext != &GUID_THERMAL_COOLING_INTERFACE
    && RtlCompareMemory(SecurityContext, &GUID_THERMAL_COOLING_INTERFACE, 0x10uLL) != 16 )
  {
    if ( SecurityContext == &GUID_PNP_LOCATION_INTERFACE
      || RtlCompareMemory(SecurityContext, &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) == 16 )
    {
      v10 = ACPIEjectPnpLocationInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
    }
    else if ( SecurityContext == &GUID_DMA_CACHE_COHERENCY_INTERFACE
           || RtlCompareMemory(SecurityContext, &GUID_DMA_CACHE_COHERENCY_INTERFACE, 0x10uLL) == 16 )
    {
      v10 = ACPICacheCoherencyInterface(v7, (__int64)CurrentStackLocation);
    }
    else if ( SecurityContext == &GUID_DEVICE_RESET_INTERFACE_STANDARD
           || RtlCompareMemory(SecurityContext, &GUID_DEVICE_RESET_INTERFACE_STANDARD, 0x10uLL) == 16 )
    {
      v10 = AcpiDeviceResetInterface((__int64)BugCheckParameter3, (__int64)Irp, 0LL, 0LL);
    }
    else if ( SecurityContext == &GUID_REENUMERATE_SELF_INTERFACE_STANDARD
           || RtlCompareMemory(SecurityContext, &GUID_REENUMERATE_SELF_INTERFACE_STANDARD, 0x10uLL) == 16 )
    {
      v10 = ACPIBusReenumerateSelfInterface(v7, (__int64)CurrentStackLocation);
    }
    else
    {
      if ( SecurityContext != &GUID_IOMMU_BUS_INTERFACE
        && RtlCompareMemory(SecurityContext, &GUID_IOMMU_BUS_INTERFACE, 0x10uLL) != 16 )
      {
        if ( SecurityContext != &GUID_SDEV_IDENTIFIER_INTERFACE
          && RtlCompareMemory(SecurityContext, &GUID_SDEV_IDENTIFIER_INTERFACE, 0x10uLL) != 16 )
        {
          goto LABEL_76;
        }
        v10 = AcpiSdevIdentifierInterface((ULONG_PTR)BugCheckParameter3, (__int64)CurrentStackLocation);
        goto LABEL_74;
      }
      v10 = ACPIBusIommuBusInterface((ULONG_PTR)BugCheckParameter3, (__int64)Irp);
    }
    goto LABEL_37;
  }
  if ( _bittest64((const signed __int64 *)(v7 + 1008), 0x21u) )
  {
    v11 = Irp->Tail.Overlay.CurrentStackLocation;
    v12 = ACPIInternalGetDeviceExtension((ULONG_PTR)BugCheckParameter3);
    if ( v11->Parameters.QueryInterface.Size >= 0x38u && v11->Parameters.QueryInterface.Version )
    {
      ByteOffset = v11->Parameters.Read.ByteOffset;
      Status = 0;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = v12;
      *(_QWORD *)(ByteOffset.QuadPart + 16) = AcpiNullReference;
      *(_QWORD *)(ByteOffset.QuadPart + 24) = AcpiNullReference;
      *(_QWORD *)(ByteOffset.QuadPart + 40) = ACPIFanControl;
      *(_DWORD *)ByteOffset.QuadPart = 65592;
      *(_QWORD *)(ByteOffset.QuadPart + 48) = 0LL;
    }
    else
    {
      Status = -1073741811;
    }
    Irp->IoStatus.Status = Status;
  }
LABEL_75:
  if ( Status != -1073741637 )
  {
LABEL_85:
    Irp->IoStatus.Status = Status;
    goto LABEL_86;
  }
LABEL_76:
  Status = Irp->IoStatus.Status;
LABEL_86:
  IofCompleteRequest(Irp, 0);
  return Status;
}
