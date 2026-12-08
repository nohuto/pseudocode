/*
 * XREFs of DpiFdoHandleSystemPower
 * Callers:
 *     DpiFdoDispatchPower
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiCheckForOutstandingD3Requests
 *     DpiCorrectPowerAction
 *     DpiDxgkDdiSetPowerState
 *     DpiEnableD3Requests
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoStopMiracastSession
 *     DpiKsrSetBootGraphicsInformation
 *     DpiKsrStopAdapter
 *     memset
 */

NTSTATUS __fastcall DpiFdoHandleSystemPower(PDEVICE_OBJECT DeviceObject, _IRP *Context)
{
  char *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  bool v4; // al
  int v7; // ebx
  NTSTATUS v9; // ebx
  _IO_STACK_LOCATION *v10; // rax
  _IO_STACK_LOCATION *v11; // rax
  NTSTATUS v12; // eax
  int Status; // r15d
  IO_STATUS_BLOCK *p_IoStatus; // rbx
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  unsigned int LowPart; // eax
  __int64 v18; // rdx
  int v19; // ebx
  bool v20; // al
  _IO_WORKITEM *WorkItem; // rcx
  __int64 v22; // rcx
  NTSTATUS v23; // eax
  LARGE_INTEGER v24[2]; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-38h] BYREF
  PIO_REMOVE_LOCK RemoveLock; // [rsp+48h] [rbp-30h]
  _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF
  bool v29; // [rsp+C8h] [rbp+50h]
  char v30; // [rsp+D0h] [rbp+58h]
  unsigned int EaLength; // [rsp+D8h] [rbp+60h]

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Context->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  v30 = 0;
  memset(&Event, 0, sizeof(Event));
  v7 = 0;
  if ( CurrentStackLocation->MinorFunction != 2 )
  {
    if ( CurrentStackLocation->MinorFunction == 3 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
      {
        v24[0].QuadPart = -300000000LL;
        DpiFdoStopMiracastSession(DeviceObject, 1, v24, 0x83u);
      }
    }
    else
    {
      v7 = -1073741637;
    }
    goto LABEL_4;
  }
  if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v4 = DeviceExtension[5152] != 0;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 6 || v4 || !HIBYTE(word_14016D448) )
  {
LABEL_4:
    if ( v7 == -1073741637 )
    {
      ++Context->CurrentLocation;
      ++Context->Tail.Overlay.CurrentStackLocation;
      return PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Context);
    }
    RemoveLock = (PIO_REMOVE_LOCK)(DeviceExtension + 64);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, Context, File, 1u, 0x20u);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v10 = Context->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v10[-1].MajorFunction = *(_OWORD *)&v10->MajorFunction;
    *(_OWORD *)&v10[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v10->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v10[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v10->Parameters.SetQuota + 6);
    v10[-1].FileObject = v10->FileObject;
    v10[-1].Control = 0;
    v11 = Context->Tail.Overlay.CurrentStackLocation;
    v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiFdoPowerCompletionRoutine;
    v11[-1].Context = &Event;
    v11[-1].Control = -32;
    PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Context);
    v12 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = v12;
    if ( v12 )
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 1213;
    }
    else
    {
      p_IoStatus = &Context->IoStatus;
      Status = Context->IoStatus.Status;
      if ( Status < 0 )
      {
        WdLogSingleEntry1(3LL, CurrentStackLocation->MinorFunction);
        WdLogGlobalForLineNumber = 1241;
        goto LABEL_71;
      }
      if ( CurrentStackLocation->MinorFunction == 2
        && DeviceExtension[1158]
        && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1
        && *((_DWORD *)DeviceExtension + 71) != 1 )
      {
        Timeout.QuadPart = -150000000LL;
        v15 = KeWaitForSingleObject(DeviceExtension + 1240, Executive, 0, 0, &Timeout);
        if ( v15 == STATUS_TIMEOUT )
        {
          WdLogSingleEntry1(2LL, 258LL);
          WdLogGlobalForLineNumber = 1278;
        }
        else if ( v15 >= 0 )
        {
          v16 = KeWaitForSingleObject(DeviceExtension + 1264, Executive, 0, 0, 0LL);
          if ( v16 < 0 )
          {
            WdLogSingleEntry1(2LL, v16);
            WdLogGlobalForLineNumber = 1304;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v15);
          WdLogGlobalForLineNumber = 1285;
        }
      }
      KeEnterCriticalRegion();
      if ( DeviceExtension[484] )
      {
        DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      if ( CurrentStackLocation->MinorFunction == 2 )
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart > 1 )
        {
          *((_DWORD *)DeviceExtension + 70) = LowPart;
        }
      }
      v18 = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      v19 = *(_DWORD *)&DeviceExtension[4 * v18 + 1336];
      if ( !DeviceExtension[1158] )
      {
        if ( DeviceExtension[480] )
        {
          Status = 0;
          if ( *((_DWORD *)DeviceExtension + 4) == 1953656900
            && *((_DWORD *)DeviceExtension + 5) == 2
            && *((_DWORD *)DeviceExtension + 59) == 2
            && CurrentStackLocation->MinorFunction == 2 )
          {
            EaLength = CurrentStackLocation->Parameters.Create.EaLength;
            v20 = (unsigned int)(dword_14016D2A0 - 4) <= 1;
            v29 = v20;
            if ( v19 == 1 )
            {
              EaLength = DpiCorrectPowerAction(
                           (__int64)DeviceObject,
                           v18,
                           CurrentStackLocation->Parameters.Create.EaLength);
              v20 = v29;
            }
            if ( DeviceExtension[1153] && v19 < *((_DWORD *)DeviceExtension + 71) )
            {
              if ( qword_14016D150 )
              {
                if ( v20 )
                {
                  WorkItem = IoAllocateWorkItem(g_pDriverObject);
                  if ( WorkItem )
                  {
                    _InterlockedCompareExchange(&dword_14016D2A0, 5, 4);
                    IoQueueWorkItemEx(
                      WorkItem,
                      (PIO_WORKITEM_ROUTINE_EX)DpiDisableMsBddFallbackDriverWorkItem,
                      DelayedWorkQueue,
                      0LL);
                  }
                  else
                  {
                    WdLogSingleEntry1(6LL, -1073741670LL);
                    WdLogGlobalForLineNumber = 1407;
                  }
                }
              }
              else if ( byte_14016D2C0 )
              {
                DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_14016D158, 1, 0);
                if ( v29 )
                {
                  *((_OWORD *)&DpGlobals + 56) = *(_OWORD *)((char *)&DpGlobals + 728);
                  *((_OWORD *)&DpGlobals + 57) = *(_OWORD *)((char *)&DpGlobals + 744);
                  *((_OWORD *)&DpGlobals + 58) = *(_OWORD *)((char *)&DpGlobals + 760);
                  *((_OWORD *)&DpGlobals + 59) = *(_OWORD *)((char *)&DpGlobals + 776);
                  *((_OWORD *)&DpGlobals + 60) = *(_OWORD *)((char *)&DpGlobals + 792);
                  *((_OWORD *)&DpGlobals + 61) = *(_OWORD *)((char *)&DpGlobals + 808);
                  *((_OWORD *)&DpGlobals + 62) = *(_OWORD *)((char *)&DpGlobals + 824);
                  *((_OWORD *)&DpGlobals + 63) = *(_OWORD *)((char *)&DpGlobals + 840);
                  *((_OWORD *)&DpGlobals + 64) = *(_OWORD *)((char *)&DpGlobals + 856);
                  *((_OWORD *)&DpGlobals + 65) = *(_OWORD *)((char *)&DpGlobals + 872);
                  byte_14016D2C0 = 0;
                  dword_14016D2EC = 1;
                  qword_14016D2A8 = (__int64)KeGetCurrentThread();
                  qword_14016D2B0 = (__int64)DeviceObject;
                }
              }
            }
            DpiDxgkDdiSetPowerState(
              *((_QWORD *)DeviceExtension + 5),
              *((_QWORD *)DeviceExtension + 6),
              0xFFFFFFFFLL,
              v19,
              EaLength);
            if ( DeviceExtension[1153] && v29 )
            {
              if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 5 )
              {
                byte_14016D2C0 = 1;
                LOBYTE(v22) = 1;
                InbvNotifyDisplayOwnershipChange(v22, (__int64)DpiEnterSystemDisplay);
              }
              else if ( v19 < *((_DWORD *)DeviceExtension + 71) )
              {
                xmmword_14016D210 = 0LL;
                DWORD2(xmmword_14016D210) = -1;
                xmmword_14016D200 = 0LL;
                memset(&xmmword_14016D220, 0, 0x80uLL);
                qword_14016D2B0 = 0LL;
                qword_14016D2A8 = (__int64)KeGetCurrentThread();
              }
            }
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3928), 1u);
            *((_DWORD *)DeviceExtension + 71) = v19;
            ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3928));
            KeLeaveCriticalRegion();
            if ( v19 == 1 )
            {
              LOBYTE(v24[0].LowPart) = 0;
              CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v24, 0LL, 0xBu, 0);
              DpiFdoInvalidateChildRelations(DeviceObject, 6u, (__int128 *)v24[1].QuadPart);
              CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v24);
            }
          }
          *((_DWORD *)DeviceExtension + 70) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        }
        else
        {
          v30 = 1;
          Context->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v23 = PoRequestPowerIrp(
                  DeviceObject,
                  CurrentStackLocation->MinorFunction,
                  (POWER_STATE)v19,
                  (PREQUEST_POWER_COMPLETE)DpiFdoDevicePowerCompletionCallback,
                  Context,
                  0LL);
          Status = v23;
          if ( v23 != STATUS_PENDING )
          {
            WdLogSingleEntry1(2LL, v23);
            WdLogGlobalForLineNumber = 1566;
          }
        }
      }
      if ( DeviceExtension[484] )
      {
        DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      KeLeaveCriticalRegion();
    }
    p_IoStatus = &Context->IoStatus;
    if ( Status == 259 )
    {
      return Status;
    }
LABEL_71:
    PoStartNextPowerIrp(Context);
    p_IoStatus->Status = Status;
    IofCompleteRequest(Context, 0);
    IoReleaseRemoveLockEx(RemoveLock, Context, 0x20u);
    if ( v30 )
    {
      return STATUS_PENDING;
    }
    return Status;
  }
  v9 = DpiKsrStopAdapter(DeviceObject, Context);
  if ( v9 == STATUS_NOT_SUPPORTED )
  {
    v7 = 0;
    goto LABEL_4;
  }
  if ( DpiFdoIsMsBddAnchoredDevice((__int64)DeviceObject) && (unsigned int)(dword_14016D2A0 - 1) <= 1 )
  {
    DpiKsrSetBootGraphicsInformation();
  }
  return v9;
}
