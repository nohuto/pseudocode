/*
 * XREFs of ACPIFilterIrpStopDevice
 * Callers:
 *     ACPIFilterIrpSurpriseRemoval
 * Callees:
 *     ACPIDebugGetIrpText
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 *     EnableDisableRegions
 *     IsPciBus
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpStopDevice(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  __int64 v4; // rbx
  unsigned __int32 v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rdi
  char v8; // bp
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v10; // rcx
  int (__fastcall *v11)(_DEVICE_OBJECT *, _IRP *, void *); // rax
  char *IrpText; // rax
  UCHAR v13; // dl
  const char *v14; // r8
  const char *v15; // r10
  int (__fastcall *v17)(_DEVICE_OBJECT *, _IRP *, void *); // [rsp+80h] [rbp+18h] BYREF

  v17 = 0LL;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = DeviceExtension;
  if ( *(_DWORD *)(DeviceExtension + 368) == 1 )
  {
    v7 = *(_QWORD *)(DeviceExtension + 1120) & 0x8000LL;
    v8 = (*(_QWORD *)(DeviceExtension + 1120) & 0x8000) != 0;
    if ( IsPciBus(*(_QWORD *)(DeviceExtension + 768)) || v7 )
    {
      EnableDisableRegions(*(__int64 **)(v4 + 760), 0, v8);
    }
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    AcpiGetDriverProxyEndpoint(&v17, (__int64)ACPIFilterIrpStopDeviceCompletion);
    v10 = a2->Tail.Overlay.CurrentStackLocation;
    v11 = v17;
    v10[-1].Context = 0LL;
    v10[-1].CompletionRoutine = v11;
    v10[-1].Control = -32;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 728));
    v5 = IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 776), a2);
  }
  else
  {
    v5 = -1073741808;
    a2->IoStatus.Status = -1073741808;
    IofCompleteRequest(a2, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v6, 4u);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      5u,
      0x1Du,
      (LPGUID)&WPP_9d2f517172373c998ff4f5e88626c58e_Traceguids,
      (char)a2,
      IrpText,
      v5,
      v4,
      v14,
      v15);
  }
  return v5;
}
