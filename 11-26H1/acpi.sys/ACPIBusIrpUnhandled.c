/*
 * XREFs of ACPIBusIrpUnhandled
 * Callers:
 *     ACPIInternalDeviceQueryResourceRequirements
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpUnhandled(ULONG_PTR a1, _IRP *a2)
{
  unsigned __int8 MinorFunction; // bp
  unsigned int Status; // edi
  __int64 v5; // rcx
  char *IrpText; // rax
  const char *v7; // r8
  const char *v8; // r10
  char v9; // r11

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  ACPIInternalGetDeviceExtension(a1);
  Status = a2->IoStatus.Status;
  IofCompleteRequest(a2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v5, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x41u,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      IrpText,
      Status,
      v9,
      v7,
      v8);
  }
  return Status;
}
