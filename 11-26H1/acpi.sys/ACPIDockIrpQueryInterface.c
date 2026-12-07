/*
 * XREFs of ACPIDockIrpQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDebugGetIrpText
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIDockIrpQueryInterface(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  GUID *SecurityContext; // rcx
  unsigned __int8 MinorFunction; // r12
  unsigned int Status; // esi
  unsigned __int16 Size; // ax
  unsigned __int16 v9; // si
  __int64 v10; // rcx
  char *IrpText; // rax
  const char *v12; // r8
  const char *v13; // r10
  char v14; // r11
  __int128 Src; // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp+7h] BYREF
  _OWORD v18[4]; // [rsp+80h] [rbp+17h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  ACPIInternalGetDeviceExtension(a1);
  SecurityContext = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( SecurityContext == &GUID_DOCK_INTERFACE
    || (Status = a2->IoStatus.Status, RtlCompareMemory(SecurityContext, &GUID_DOCK_INTERFACE, 0x10uLL) == 16) )
  {
    Size = CurrentStackLocation->Parameters.QueryInterface.Size;
    v9 = 48;
    Src = 0LL;
    v17 = 0LL;
    v18[0] = 0LL;
    if ( Size <= 0x30u )
    {
      v9 = Size;
    }
    LOWORD(Src) = v9;
    WORD1(Src) = 1;
    *((_QWORD *)&Src + 1) = a1;
    AcpiGetDriverProxyWrappedEndpoint(&v17, (__int64)ACPIDockIntfReference);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)&v17 + 1, (__int64)ACPIDockIntfDereference);
    AcpiGetDriverProxyWrappedEndpoint(v18, (__int64)ACPIDockIntfSetMode);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)v18 + 1, (__int64)ACPIDockIntfUpdateDeparture);
    ((void (__fastcall *)(_QWORD))v17)(*((_QWORD *)&Src + 1));
    memmove(CurrentStackLocation->Parameters.SetFile.FileObject, &Src, v9);
    Status = 0;
    a2->IoStatus.Status = 0;
  }
  IofCompleteRequest(a2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v10, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x17u,
      (LPGUID)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
      (char)a2,
      IrpText,
      Status,
      v14,
      v12,
      v13);
  }
  return Status;
}
