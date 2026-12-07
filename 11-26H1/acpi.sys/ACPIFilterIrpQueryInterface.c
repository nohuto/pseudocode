/*
 * XREFs of ACPIFilterIrpQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIFilterIrpQueryIommuInterface
 *     ACPIFilterIrpQueryPnpLocationInterface
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIIrpSetPagableCompletionRoutineAndForward
 *     AcpiSdevIdentifierInterface
 *     memmove
 */

__int64 __fastcall ACPIFilterIrpQueryInterface(_DEVICE_OBJECT *BugCheckParameter3, PIRP Irp)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v6; // r14
  GUID *SecurityContext; // rbx
  int v9; // ebx
  __int64 v10; // r9
  unsigned int v11; // ebx
  _QWORD *v12; // rbp
  unsigned int v13; // ebx
  _QWORD *v14; // rbp
  unsigned int Size; // ebx
  _QWORD *QuadPart; // rbp
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v17 = 0LL;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)BugCheckParameter3);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v6 = DeviceExtension;
  SecurityContext = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( SecurityContext == &GUID_ACPI_INTERFACE_STANDARD
    || RtlCompareMemory(CurrentStackLocation->Parameters.Create.SecurityContext, &GUID_ACPI_INTERFACE_STANDARD, 0x10uLL) == 16 )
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
    goto LABEL_33;
  }
  if ( SecurityContext == &GUID_ACPI_INTERFACE_STANDARD2
    || RtlCompareMemory(SecurityContext, &GUID_ACPI_INTERFACE_STANDARD2, 0x10uLL) == 16 )
  {
    v13 = 88;
    if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x58u )
    {
      v13 = CurrentStackLocation->Parameters.QueryInterface.Size;
    }
    v14 = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    memmove(v14, &ACPIInterfaceTable2, v13);
    if ( v13 > 0x10 )
    {
      v14[1] = v6;
    }
LABEL_33:
    v9 = 0;
    goto LABEL_34;
  }
  if ( SecurityContext == &GUID_D3COLD_SUPPORT_INTERFACE
    || RtlCompareMemory(SecurityContext, &GUID_D3COLD_SUPPORT_INTERFACE, 0x10uLL) == 16 )
  {
    v11 = 72;
    if ( CurrentStackLocation->Parameters.QueryInterface.Size <= 0x48u )
    {
      v11 = CurrentStackLocation->Parameters.QueryInterface.Size;
    }
    v12 = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    memmove(v12, &D3Interface, v11);
    if ( v11 > 0x10 )
    {
      v12[1] = v6;
    }
    Irp->IoStatus.Status = 0;
    return ACPIDispatchForwardIrp((ULONG_PTR)BugCheckParameter3, Irp);
  }
  if ( SecurityContext == &GUID_PNP_LOCATION_INTERFACE
    || RtlCompareMemory(SecurityContext, &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) == 16 )
  {
    return ACPIFilterIrpQueryPnpLocationInterface((ULONG_PTR)BugCheckParameter3, Irp);
  }
  if ( SecurityContext == &GUID_DEVICE_RESET_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_DEVICE_RESET_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    AcpiGetDriverProxyWrappedEndpoint(&v17, (__int64)AcpiDeviceResetInterface);
    return ACPIIrpSetPagableCompletionRoutineAndForward(BugCheckParameter3, Irp, v17, v10, 1, 1, 1);
  }
  if ( SecurityContext != &GUID_SDEV_IDENTIFIER_INTERFACE
    && RtlCompareMemory(SecurityContext, &GUID_SDEV_IDENTIFIER_INTERFACE, 0x10uLL) != 16 )
  {
    if ( SecurityContext == &GUID_IOMMU_BUS_INTERFACE
      || RtlCompareMemory(SecurityContext, &GUID_IOMMU_BUS_INTERFACE, 0x10uLL) == 16 )
    {
      return ACPIFilterIrpQueryIommuInterface((ULONG_PTR)BugCheckParameter3, Irp);
    }
    return ACPIDispatchForwardIrp((ULONG_PTR)BugCheckParameter3, Irp);
  }
  v9 = AcpiSdevIdentifierInterface((ULONG_PTR)BugCheckParameter3, (__int64)CurrentStackLocation);
  if ( v9 == -1073741637 )
  {
    return ACPIDispatchForwardIrp((ULONG_PTR)BugCheckParameter3, Irp);
  }
LABEL_34:
  Irp->IoStatus.Status = v9;
  if ( v9 >= 0 )
  {
    return ACPIDispatchForwardIrp((ULONG_PTR)BugCheckParameter3, Irp);
  }
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v9;
}
