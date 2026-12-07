/*
 * XREFs of ACPIFilterIrpStopDevice
 * Callers:
 *     ACPIFilterIrpSurpriseRemoval
 * Callees:
 *     ACPIDebugGetIrpText
 *     AcpiGetDriverProxyWrappedEndpoint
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
  char *IrpText; // rax
  UCHAR v12; // dl
  const char *v13; // r8
  const char *v14; // r10
  int (__fastcall *v16)(_DEVICE_OBJECT *, _IRP *, void *); // [rsp+A0h] [rbp+18h] BYREF

  v16 = 0LL;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = DeviceExtension;
  if ( *(_DWORD *)(DeviceExtension + 368) == 1 )
  {
    v7 = *(_QWORD *)(DeviceExtension + 1008) & 0x8000LL;
    v8 = (*(_QWORD *)(DeviceExtension + 1008) & 0x8000) != 0;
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
    AcpiGetDriverProxyWrappedEndpoint(&v16, (__int64)ACPIFilterIrpStopDeviceCompletion);
    v10 = a2->Tail.Overlay.CurrentStackLocation;
    v10[-1].CompletionRoutine = v16;
    v10[-1].Context = 0LL;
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
      v12,
      5u,
      0x1Du,
      (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
      (char)a2,
      IrpText,
      v5,
      v4,
      v14,
      v13);
  }
  return v5;
}
