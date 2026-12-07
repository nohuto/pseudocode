/*
 * XREFs of ACPIFilterIrpFilterResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalInterruptPolarityCacheStorePolarity
 *     PnpBiosUpdateResourceListWithSidebandResources
 *     WPP_RECORDER_SF_qLqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpFilterResourceRequirements(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v6; // rcx
  unsigned __int32 Status; // r14d
  __int64 v8; // rcx
  const char *v9; // rsi
  char *v10; // rax
  const char *v11; // r8
  const char *v12; // r10
  LPGUID v13; // r11
  __int64 v14; // rax
  void *Information; // r13
  int updated; // eax
  unsigned __int32 v17; // r8d
  char *IrpText; // rax
  char v19; // r8
  const char *v20; // r10
  const char *v21; // r11
  __int64 v22; // rax
  unsigned __int64 v23; // r15
  unsigned __int64 v24; // r12
  __int64 v25; // rax
  const char *v26; // rdx
  const char *v27; // rcx
  char *v28; // rax
  const char *v29; // r8
  LPGUID v30; // r11
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  int (__fastcall *v33)(_DEVICE_OBJECT *, _IRP *, void *); // [rsp+C8h] [rbp+48h] BYREF
  PVOID P; // [rsp+D0h] [rbp+50h] BYREF

  v33 = 0LL;
  memset(&Event, 0, sizeof(Event));
  P = 0LL;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  AcpiGetDriverProxyWrappedEndpoint(&v33, (__int64)ACPIRootIrpCompleteRoutine);
  v6 = a2->Tail.Overlay.CurrentStackLocation;
  v6[-1].CompletionRoutine = v33;
  v6[-1].Context = &Event;
  v6[-1].Control = -32;
  Status = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = a2->IoStatus.Status;
  }
  v8 = 0x80000000LL;
  v9 = byte_140073290;
  if ( (int)(Status + 0x80000000) < 0 || Status == -1073741637 )
  {
    Information = (void *)a2->IoStatus.Information;
    if ( !Information )
    {
      Information = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    }
    updated = PnpBiosUpdateResourceListWithSidebandResources(
                a1,
                (__int64)Information,
                &P,
                (_QWORD *)(DeviceExtension + 112));
    LODWORD(v33) = updated;
    v17 = updated;
    if ( updated != -1073741772 )
    {
      if ( updated >= 0 )
      {
        v22 = *(_QWORD *)(DeviceExtension + 112);
        v23 = v22 + 8;
        v24 = v22 + ((32LL * *(unsigned int *)(v22 + 4)) | 8);
        while ( v23 < v24 )
        {
          if ( *(_BYTE *)(v23 + 1) == 2 )
          {
            LODWORD(v33) = ACPIInternalInterruptPolarityCacheStorePolarity(
                             DeviceExtension,
                             *(_DWORD *)(v23 + 12),
                             *(_DWORD *)(v23 + 16));
            v17 = (unsigned int)v33;
            if ( (int)v33 < 0 )
            {
              v25 = *(_QWORD *)(DeviceExtension + 8);
              v26 = byte_140073290;
              if ( (v25 & 0x200000000000LL) != 0 )
              {
                v27 = *(const char **)(DeviceExtension + 608);
                if ( (v25 & 0x400000000000LL) != 0 )
                {
                  v26 = *(const char **)(DeviceExtension + 616);
                }
              }
              else
              {
                v27 = byte_140073290;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qLqss(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  5u,
                  0x12u,
                  (GUID *)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
                  (char)a2,
                  (char)v33,
                  DeviceExtension,
                  v27,
                  v26);
              }
              ExFreePoolWithTag(P, 0);
              goto LABEL_7;
            }
          }
          v23 += 32LL;
        }
        if ( Information )
        {
          ExFreePoolWithTag(Information, 0);
          v17 = (unsigned int)v33;
        }
        Status = v17;
        a2->IoStatus.Information = (unsigned __int64)P;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        IrpText = ACPIDebugGetIrpText(v8, 0xDu);
        WPP_RECORDER_SF_qsLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x11u,
          (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
          (char)a2,
          IrpText,
          v19,
          DeviceExtension,
          v20,
          v21);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = ACPIDebugGetIrpText(0x80000000LL, 0xDu);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      5u,
      0x10u,
      v13,
      (char)a2,
      v10,
      Status,
      DeviceExtension,
      v11,
      v12);
  }
LABEL_7:
  v14 = *(_QWORD *)(DeviceExtension + 8);
  if ( (v14 & 0x200000000000LL) != 0 && (v14 & 0x400000000000LL) != 0 )
  {
    v9 = *(const char **)(DeviceExtension + 616);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v28 = ACPIDebugGetIrpText(v8, 0xDu);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x13u,
      v30,
      (char)a2,
      v28,
      Status,
      DeviceExtension,
      v29,
      v9);
  }
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  return Status;
}
