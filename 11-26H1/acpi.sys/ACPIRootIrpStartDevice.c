/*
 * XREFs of ACPIRootIrpStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInitShutdownNotification
 *     ACPIInitStartACPI
 *     ACPIInternalGetDeviceExtension
 *     ACPIRegisterForDeviceNotifications
 *     RtlDuplicateCmResourceList
 *     WPP_RECORDER_SF_qqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpStartDevice(ULONG_PTR BugCheckParameter3, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  const char *v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rbx
  const char *v8; // r8
  const char *v9; // rcx
  __int64 v10; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v12; // rax
  __int64 v13; // rcx
  NTSTATUS Status; // edi
  _IO_STACK_LOCATION *v15; // rax
  unsigned __int8 MinorFunction; // r15
  unsigned int *SecurityContext; // rdx
  PVOID v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  char *IrpText; // rax
  const char *v22; // r8
  _KEVENT Event; // [rsp+60h] [rbp-58h] BYREF

  memset(&Event, 0, sizeof(Event));
  DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
  v5 = byte_140073290;
  LOBYTE(v6) = 0;
  v7 = DeviceExtension;
  v8 = byte_140073290;
  v9 = byte_140073290;
  if ( DeviceExtension )
  {
    v6 = DeviceExtension;
    v10 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v8 = *(const char **)(v6 + 608);
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v9 = *(const char **)(v6 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x19u,
      (GUID *)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      (char)a2,
      v6,
      v8,
      v9);
  }
  _InterlockedOr64((volatile signed __int64 *)(v7 + 8), 0x200uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))ACPIRootIrpCompleteRoutine;
  v12[-1].Context = &Event;
  v12[-1].Control = -32;
  Status = IofCallDriver(*(PDEVICE_OBJECT *)(v7 + 776), a2);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = a2->IoStatus.Status;
  }
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  MinorFunction = v15->MinorFunction;
  if ( Status >= 0 )
  {
    SecurityContext = (unsigned int *)v15->Parameters.Create.SecurityContext;
    if ( SecurityContext )
    {
      v18 = RtlDuplicateCmResourceList(v13, SecurityContext);
    }
    else
    {
      v18 = 0LL;
    }
    *(_QWORD *)(v7 + 672) = v18;
    *(_QWORD *)(v7 + 680) = 0LL;
    Status = ACPIInitStartACPI(BugCheckParameter3);
    if ( Status >= 0 )
    {
      *(_DWORD *)(v7 + 368) = 2;
    }
    ACPIRegisterForDeviceNotifications(BugCheckParameter3, (__int64)ACPIRootEvent, BugCheckParameter3);
    ACPIInitShutdownNotification();
  }
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  v20 = *(_QWORD *)(v7 + 8);
  if ( (v20 & 0x200000000000LL) != 0 && (v20 & 0x400000000000LL) != 0 )
  {
    v5 = *(const char **)(v7 + 616);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v19, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x1Au,
      (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      (char)a2,
      IrpText,
      Status,
      v7,
      v22,
      v5);
  }
  return (unsigned int)Status;
}
