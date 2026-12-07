/*
 * XREFs of DpiFdoHandleDevicePower
 * Callers:
 *     DpiFdoDispatchPower
 * Callees:
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiDxgkDdiNotifySurpriseRemoval
 *     DpiEnableD3Requests
 *     DpiFdoDetermineAffectedSession
 *     DpiFdoIsDevicePresent
 *     DpiFdoIsPostDevice
 *     DpiFdoRebootForSurpriseRemoval
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStopMiracastSession
 *     DpiIsPowerRuntimeDStateTransition
 *     DpiLdaPowerDownAllAdaptersInChain
 *     DpiLdaPowerUpAdapterInChain
 *     DpiRequestIoPowerState
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 *     DxgkCompletePnPTransition
 *     DxgkReportDeviceDirectedPowerDown
 *     DxgkStartPnPTransition
 */

NTSTATUS __fastcall DpiFdoHandleDevicePower(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  int *DeviceExtension; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int Status; // r14d
  CCHAR v8; // dl
  int LowPart; // ebx
  int v10; // eax
  _IO_STACK_LOCATION *v11; // rax
  _IO_STACK_LOCATION *v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rax
  int IsDevicePresent; // eax
  char v17; // r12
  char v18; // al
  bool IsPostDevice; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  bool v22; // al
  char v23; // dl
  _DEVICE_OBJECT *v24; // rcx
  unsigned __int64 v25; // rax
  int v26; // eax
  __int64 v27; // r8
  _DEVICE_OBJECT *v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  bool v32; // al
  POWER_STATE v33; // ebx
  int v34; // eax
  __int64 v35; // rcx
  void *v36; // [rsp+30h] [rbp-58h]
  struct _PNP_TRANS_TOKEN *started; // [rsp+30h] [rbp-58h]
  _KEVENT Event; // [rsp+38h] [rbp-50h] BYREF
  bool v39; // [rsp+90h] [rbp+8h]
  char v40; // [rsp+98h] [rbp+10h]
  char v41; // [rsp+A0h] [rbp+18h] BYREF
  LARGE_INTEGER v42; // [rsp+A8h] [rbp+20h] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v39 = 0;
  Status = 0;
  if ( *((_BYTE *)DeviceExtension + 1158) )
  {
    if ( DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
    {
      ++Irp->CurrentLocation;
      Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
      return PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
    }
    DeviceExtension[70] = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  }
  if ( CurrentStackLocation->MinorFunction == 2 )
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v39 = LowPart > 1;
    WdLogSingleEntry3(9LL, (__int64)DeviceObject->DeviceExtension, LowPart, DeviceExtension[71]);
    WdLogGlobalForLineNumber = 399;
    if ( LowPart > 1 && !DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
    {
      v42.QuadPart = -300000000LL;
      DpiFdoStopMiracastSession((__int64)DeviceObject, 1, &v42, 0x83u);
    }
    KeEnterCriticalRegion();
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL) + 4232LL));
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    if ( LowPart <= DeviceExtension[71]
      || (!DeviceExtension[126]
        ? (v10 = DpiFdoSetAdapterPowerState(
                   DeviceObject,
                   (POWER_STATE)LowPart,
                   (unsigned __int8)HIBYTE(LOWORD(CurrentStackLocation->Parameters.Create.SecurityContext)) >> 4,
                   HIWORD(CurrentStackLocation->Parameters.Read.Length) & 0xF,
                   CurrentStackLocation->Parameters.Create.EaLength))
        : (v10 = DpiLdaPowerDownAllAdaptersInChain((__int64)DeviceObject, (__int64)Irp)),
          Status = v10,
          v10 >= 0) )
    {
      if ( LowPart <= 1 )
      {
        KeSetEvent((PRKEVENT)(DeviceExtension + 310), 0, 0);
      }
      else
      {
        *((_BYTE *)DeviceExtension + 496) = 1;
      }
    }
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
    if ( Status != -1073741637 )
    {
      goto LABEL_7;
    }
  }
  else if ( CurrentStackLocation->MinorFunction == 3 )
  {
LABEL_7:
    if ( Status >= 0 )
    {
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v11 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
      *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v11[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v11->Parameters.SetQuota + 6);
      v11[-1].FileObject = v11->FileObject;
      v11[-1].Control = 0;
      v12 = Irp->Tail.Overlay.CurrentStackLocation;
      v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiFdoPowerCompletionRoutine;
      v12[-1].Context = &Event;
      v12[-1].Control = -32;
      PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
      v13 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v13;
      if ( v13 )
      {
        WdLogSingleEntry1(2LL, v13);
        WdLogGlobalForLineNumber = 542;
      }
      else
      {
        Status = Irp->IoStatus.Status;
        if ( Status == -1073741810 )
        {
          v14 = 0LL;
          v40 = 0;
          WdLogSingleEntry4(
            2LL,
            (__int64)DpiFdoHandleDevicePower,
            (__int64)DeviceObject,
            (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
            -1073741810LL);
          WdLogGlobalForLineNumber = 557;
          if ( !DeviceExtension[126] || *((_BYTE *)DeviceExtension + 508) )
          {
            v14 = (__int64)DeviceExtension;
          }
          else
          {
            v15 = *((_QWORD *)DeviceExtension + 354);
            if ( v15 )
            {
              v14 = *(_QWORD *)(v15 + 64);
            }
          }
          KeEnterCriticalRegion();
          if ( *((_BYTE *)DeviceExtension + 484) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL)
                                                            + 4232LL));
          }
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
          v41 = 0;
          IsDevicePresent = DpiFdoIsDevicePresent((__int64)DeviceExtension, &v41);
          v17 = v41;
          if ( IsDevicePresent < 0 )
          {
            v17 = 0;
          }
          v41 = v17;
          if ( !v17 )
          {
            *((_BYTE *)DeviceExtension + 1160) = 1;
          }
          if ( DeviceExtension[59] == 6 )
          {
            if ( !v39 && *((_QWORD *)DeviceExtension + 61) )
            {
              DpiSetDevicePowerTransitionStateAtPassiveLevel(v14, 0, 1);
            }
          }
          else if ( v14 )
          {
            if ( !v17 || (*(_BYTE *)(v14 + 4040) & 0x18) != 0 )
            {
              v36 = (void *)*((_QWORD *)DeviceExtension + 5);
              if ( DeviceExtension[4] == 1953656900 && DeviceExtension[5] == 2 )
              {
                if ( DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
                {
                  v18 = *(_BYTE *)(v14 + 4040);
                  if ( (v18 & 0x10) == 0 && ((v18 & 8) == 0 || *(int *)(v14 + 4048) < 0x2000) )
                  {
                    IsPostDevice = DpiFdoIsPostDevice((__int64)DeviceObject);
                    WdLogSingleEntry5(0LL, 275LL, 25LL, 2LL - IsPostDevice, v21, v20);
                    WdLogGlobalForLineNumber = 649;
                  }
                }
              }
              if ( (int)DpiDxgkDdiNotifySurpriseRemoval((__int64)v36, *((_QWORD *)DeviceExtension + 6), v14, 0) >= 0
                || (*(_BYTE *)(v14 + 4040) & 0x10) != 0 )
              {
                v40 = 1;
              }
              v22 = DpiFdoIsPostDevice((__int64)DeviceObject);
              if ( v22 || !v23 )
              {
                DpiFdoRebootForSurpriseRemoval(v24, v22 ? 1 : 3);
              }
            }
            else
            {
              v40 = 1;
            }
            v25 = DpiFdoDetermineAffectedSession(*((_QWORD *)DeviceExtension + 3));
            started = (struct _PNP_TRANS_TOKEN *)DxgkStartPnPTransition(0LL, v25);
            if ( !started )
            {
              WdLogSingleEntry1(6LL, -1073741670LL);
              WdLogGlobalForLineNumber = 707;
            }
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 3928), 1u);
            if ( !v40 )
            {
              *((_BYTE *)DeviceExtension + 1161) = 1;
            }
            DeviceExtension[(DeviceExtension[69] & 7) + 61] = DeviceExtension[60];
            v26 = DeviceExtension[59];
            ++DeviceExtension[69];
            DeviceExtension[60] = v26;
            DeviceExtension[59] = 6;
            ExReleaseResourceLite((PERESOURCE)(v14 + 3928));
            KeLeaveCriticalRegion();
            if ( !v39 && *((_QWORD *)DeviceExtension + 61) )
            {
              DpiSetDevicePowerTransitionStateAtPassiveLevel(v14, 0, 1);
            }
            DpiRequestIoPowerState(*(_QWORD *)(v14 + 24), 4, v27, 0);
            DxgkCompletePnPTransition(started);
            if ( (int *)v14 != DeviceExtension )
            {
              v28 = *(_DEVICE_OBJECT **)(v14 + 152);
              *(_BYTE *)(v14 + 232) = 1;
              IoInvalidateDeviceState(v28);
              DxgCreateLiveDumpWithWdLogs(0x193u, 2051LL, -1073741810LL, *(int *)(v14 + 236), *(int *)(v14 + 240), 0);
            }
          }
          else
          {
            v29 = DeviceExtension[60];
            v30 = DeviceExtension[69] & 7;
            *((_BYTE *)DeviceExtension + 1161) = 1;
            DeviceExtension[v30 + 61] = v29;
            v31 = DeviceExtension[59];
            ++DeviceExtension[69];
            DeviceExtension[60] = v31;
            DeviceExtension[59] = 6;
          }
          if ( DpiFdoIsPostDevice((__int64)DeviceObject) )
          {
            if ( v17 )
            {
              if ( byte_14016D2C0 )
              {
                DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_14016D158, 1, 0);
                byte_14016D2C0 = 0;
                dword_14016D2EC = 1;
              }
            }
            else
            {
              qword_14016D150 = 0LL;
            }
          }
          if ( *((_BYTE *)DeviceExtension + 484) )
          {
            DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
          }
          ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
          KeLeaveCriticalRegion();
        }
        else if ( Status < 0 )
        {
          WdLogSingleEntry1(2LL, Irp->IoStatus.Status);
          WdLogGlobalForLineNumber = 829;
        }
      }
      KeEnterCriticalRegion();
      if ( *((_BYTE *)DeviceExtension + 484) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL) + 4232LL));
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      if ( Status >= 0 )
      {
        if ( CurrentStackLocation->MinorFunction == 2 )
        {
          v33.SystemState = (SYSTEM_POWER_STATE)CurrentStackLocation->Parameters.Power.State;
          if ( !v39 )
          {
            *((_BYTE *)DeviceExtension + 496) = 0;
          }
          if ( v33.SystemState < DeviceExtension[71] )
          {
            if ( DeviceExtension[126] )
            {
              v34 = DpiLdaPowerUpAdapterInChain((__int64)DeviceObject, (__int64)Irp);
            }
            else
            {
              v34 = DpiFdoSetAdapterPowerState(
                      DeviceObject,
                      v33,
                      (unsigned __int8)HIBYTE(LOWORD(CurrentStackLocation->Parameters.Create.SecurityContext)) >> 4,
                      HIWORD(CurrentStackLocation->Parameters.Read.Length) & 0xF,
                      CurrentStackLocation->Parameters.Create.EaLength);
            }
            Status = v34;
          }
          if ( *((_BYTE *)DeviceExtension + 482) )
          {
            if ( !DeviceExtension[126] && v33.SystemState == PowerSystemWorking )
            {
              DpiSetDevicePowerTransitionStateAtPassiveLevel((__int64)DeviceExtension, 0, 1);
            }
            if ( *((_BYTE *)DeviceExtension + 482)
              && v33.SystemState == PowerSystemSleeping3
              && *((_BYTE *)DeviceExtension + 4296) )
            {
              v35 = *((_QWORD *)DeviceExtension + 504);
              *((_BYTE *)DeviceExtension + 4296) = 0;
              DxgkReportDeviceDirectedPowerDown(v35);
            }
          }
        }
        v32 = v39;
      }
      else
      {
        v32 = v39;
        if ( v39 )
        {
          *((_BYTE *)DeviceExtension + 496) = 0;
        }
      }
      if ( CurrentStackLocation->MinorFunction == 2 )
      {
        if ( v32 )
        {
          KeClearEvent((PRKEVENT)(DeviceExtension + 310));
          KeClearEvent((PRKEVENT)(DeviceExtension + 316));
        }
        else
        {
          KeSetEvent((PRKEVENT)(DeviceExtension + 316), 0, 0);
        }
      }
      if ( *((_BYTE *)DeviceExtension + 484) )
      {
        DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      KeLeaveCriticalRegion();
      PoStartNextPowerIrp(Irp);
      v8 = 1;
    }
    else
    {
      PoStartNextPowerIrp(Irp);
      v8 = 0;
      Irp->IoStatus.Status = Status;
    }
    IofCompleteRequest(Irp, v8);
    return Status;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  return PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
}
