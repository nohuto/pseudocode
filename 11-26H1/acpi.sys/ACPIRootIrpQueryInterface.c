/*
 * XREFs of ACPIRootIrpQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIDispatchForwardIrp
 *     ACPIEjectPnpLocationInterface
 *     ACPIInternalGetDeviceExtension
 *     AcpiIrqLibEjectArbiterInterface
 *     AcpiPccEjectInterface
 *     IrqTranslatorEjectInterface
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpQueryInterface(ULONG_PTR BugCheckParameter3, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v5; // r15
  __int64 v6; // rcx
  unsigned __int8 MinorFunction; // r12
  unsigned int EaLength; // ebp
  GUID *SecurityContext; // rbx
  _IO_STATUS_BLOCK *p_IoStatus; // rbx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int Status; // ebx
  GUID *v15; // rdx
  int v16; // eax
  char *IrpText; // rax
  const char *v18; // r8
  const char *v19; // r10
  char v20; // r11

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 1;
  ACPIInternalGetDeviceExtension(BugCheckParameter3);
  MinorFunction = CurrentStackLocation->MinorFunction;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  SecurityContext = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( (SecurityContext == &GUID_ARBITER_INTERFACE_STANDARD
     || RtlCompareMemory(SecurityContext, &GUID_ARBITER_INTERFACE_STANDARD, 0x10uLL) == 16)
    && EaLength == 2 )
  {
    p_IoStatus = &a2->IoStatus;
    v11 = AcpiIrqLibEjectArbiterInterface(v6, (__int64)a2);
LABEL_4:
    p_IoStatus->Status = v11;
    goto LABEL_5;
  }
  v15 = &GUID_TRANSLATOR_INTERFACE_STANDARD;
  if ( (SecurityContext == &GUID_TRANSLATOR_INTERFACE_STANDARD
     || RtlCompareMemory(SecurityContext, &GUID_TRANSLATOR_INTERFACE_STANDARD, 0x10uLL) == 16)
    && EaLength == 2 )
  {
    p_IoStatus = &a2->IoStatus;
    v11 = IrqTranslatorEjectInterface(*(_QWORD *)(RootDeviceExtension + 784), (__int64)v15, (__int64)a2);
    goto LABEL_4;
  }
  if ( SecurityContext == &GUID_PCC_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_PCC_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    v16 = AcpiPccEjectInterface(BugCheckParameter3, (__int64)a2);
    p_IoStatus = &a2->IoStatus;
    a2->IoStatus.Status = v16;
    if ( v16 < 0 && v16 != -1073741637 )
    {
      v5 = 0;
    }
  }
  else
  {
    if ( SecurityContext == &GUID_PNP_LOCATION_INTERFACE
      || RtlCompareMemory(SecurityContext, &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) == 16 )
    {
      p_IoStatus = &a2->IoStatus;
      v11 = ACPIEjectPnpLocationInterface(BugCheckParameter3, (__int64)a2);
      goto LABEL_4;
    }
    p_IoStatus = &a2->IoStatus;
  }
LABEL_5:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v12, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x14u,
      (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      (char)a2,
      IrpText,
      p_IoStatus->Status,
      v20,
      v18,
      v19);
  }
  if ( v5 )
  {
    return (unsigned int)ACPIDispatchForwardIrp(BugCheckParameter3, a2);
  }
  else
  {
    Status = p_IoStatus->Status;
    IofCompleteRequest(a2, 0);
  }
  return Status;
}
