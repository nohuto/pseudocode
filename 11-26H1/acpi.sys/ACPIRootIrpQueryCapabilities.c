/*
 * XREFs of ACPIRootIrpQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPISystemPowerInitializeRootMapping
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpQueryCapabilities(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v5; // rcx
  int Status; // edi
  _IO_STACK_LOCATION *v7; // rdx
  const char *v8; // rsi
  unsigned __int8 MinorFunction; // r14
  __int64 SecurityContext; // rdx
  unsigned int v11; // eax
  __int64 v12; // rcx
  char *IrpText; // rax
  const char *v14; // r8
  const char *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rax
  char *v18; // rax
  const char *v19; // r8
  _KEVENT Event; // [rsp+60h] [rbp-68h] BYREF
  int (__fastcall *v22)(_DEVICE_OBJECT *, _IRP *, void *); // [rsp+D8h] [rbp+10h] BYREF

  memset(&Event, 0, sizeof(Event));
  v22 = 0LL;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  AcpiGetDriverProxyWrappedEndpoint(&v22, (__int64)ACPIRootIrpCompleteRoutine);
  v5 = a2->Tail.Overlay.CurrentStackLocation;
  v5[-1].CompletionRoutine = v22;
  v5[-1].Context = &Event;
  v5[-1].Control = -32;
  Status = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = a2->IoStatus.Status;
  }
  v7 = a2->Tail.Overlay.CurrentStackLocation;
  v8 = byte_140073290;
  MinorFunction = v7->MinorFunction;
  if ( Status >= 0 )
  {
    SecurityContext = (__int64)v7->Parameters.Create.SecurityContext;
    v11 = *(_DWORD *)(SecurityContext + 4) & 0xFFFFFFE3;
    *(_DWORD *)(SecurityContext + 12) = -1;
    *(_DWORD *)(SecurityContext + 8) = -1;
    *(_QWORD *)(SecurityContext + 44) = 0LL;
    *(_DWORD *)(SecurityContext + 4) = v11 & 0xFFFFFCBF | 0x40;
    Status = ACPISystemPowerInitializeRootMapping(DeviceExtension, SecurityContext);
    if ( Status < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText(v12, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xFu,
        (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
        (char)a2,
        IrpText,
        Status,
        DeviceExtension,
        v14,
        v15);
    }
  }
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  v17 = *(_QWORD *)(DeviceExtension + 8);
  if ( (v17 & 0x200000000000LL) != 0 && (v17 & 0x400000000000LL) != 0 )
  {
    v8 = *(const char **)(DeviceExtension + 616);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = ACPIDebugGetIrpText(v16, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x10u,
      (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      (char)a2,
      v18,
      Status,
      DeviceExtension,
      v19,
      v8);
  }
  return (unsigned int)Status;
}
