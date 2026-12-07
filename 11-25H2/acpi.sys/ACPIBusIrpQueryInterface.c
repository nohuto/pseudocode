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
  __int64 v16; // r8
  unsigned int v17; // ebx
  _QWORD *v18; // rdi
  bool v19; // cc
  unsigned int v20; // ebx
  __int128 Src; // [rsp+20h] [rbp-60h] BYREF
  char (*v22)(__int64); // [rsp+30h] [rbp-50h]
  char (*v23)(__int64); // [rsp+38h] [rbp-48h]
  __int64 (__fastcall *v24)(); // [rsp+40h] [rbp-40h]
  __int64 (__fastcall *v25)(); // [rsp+48h] [rbp-38h]
  __int64 (__fastcall *v26)(__int64, unsigned int *); // [rsp+50h] [rbp-30h]
  __int64 (__fastcall *v27)(__int64, unsigned int *); // [rsp+58h] [rbp-28h]
  __int64 (__fastcall *v28)(); // [rsp+60h] [rbp-20h]
  __int64 (__fastcall *v29)(); // [rsp+68h] [rbp-18h]
  __int64 (__fastcall *v30)(); // [rsp+70h] [rbp-10h]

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
    v23 = AcpiInterfaceDereference;
    v22 = AcpiInterfaceDereference;
    Src = ACPIInterfaceTable;
    v24 = (__int64 (__fastcall *)())&ACPIVectorConnect;
    v25 = (__int64 (__fastcall *)())ACPIVectorDisconnect;
    v26 = ACPIVectorEnable;
    v27 = ACPIVectorDisable;
    v28 = ACPIVectorClear;
    v29 = ACPIRegisterForDeviceNotifications;
    v30 = ACPIUnregisterForDeviceNotifications;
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
      v20 = 88;
      if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x58u )
      {
        v20 = CurrentStackLocation->Parameters.QueryInterface.Size;
      }
      v18 = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v23 = AcpiInterfaceDereference;
      v22 = AcpiInterfaceDereference;
      Src = ACPIInterfaceTable;
      v24 = (__int64 (__fastcall *)())ACPIVectorConnect2;
      v25 = (__int64 (__fastcall *)())&ACPIVectorDisconnect2;
      v26 = (__int64 (__fastcall *)(__int64, unsigned int *))ACPIVectorEnable2;
      v27 = (__int64 (__fastcall *)(__int64, unsigned int *))ACPIVectorDisable2;
      v28 = ACPIVectorClear2;
      v29 = ACPIRegisterForDeviceNotifications2;
      v30 = ACPIUnregisterForDeviceNotifications2;
      memmove(v18, &Src, v20);
      v19 = v20 <= 0x10;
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
            v12 = AcpiDeviceResetInterface((__int64)BugCheckParameter3, (__int64)Irp, 0LL, 0LL);
            goto LABEL_35;
          }
          if ( SecurityContext == &GUID_REENUMERATE_SELF_INTERFACE_STANDARD
            || RtlCompareMemory(SecurityContext, &GUID_REENUMERATE_SELF_INTERFACE_STANDARD, 0x10uLL) == 16 )
          {
            v12 = ACPIBusReenumerateSelfInterface(v9, (__int64)CurrentStackLocation, v16);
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
      v17 = 72;
      if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x48u )
      {
        v17 = CurrentStackLocation->Parameters.QueryInterface.Size;
      }
      v18 = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v22 = AcpiInterfaceDereference;
      v23 = AcpiInterfaceDereference;
      Src = D3Interface;
      v24 = AcpiSetD3ColdSupport;
      v25 = AcpiGetIdleWakeInfo;
      v26 = (__int64 (__fastcall *)(__int64, unsigned int *))AcpiGetD3ColdCapability;
      v27 = (__int64 (__fastcall *)(__int64, unsigned int *))AcpiGetBusDriverD3ColdSupport;
      v28 = AcpiGetLastTransitionStatus;
      memmove(v18, &Src, v17);
      v19 = v17 <= 0x10;
    }
    if ( !v19 )
    {
      v18[1] = v9;
    }
  }
  Status = 0;
LABEL_38:
  Irp->IoStatus.Status = Status;
LABEL_42:
  IofCompleteRequest(Irp, 0);
  return Status;
}
