/*
 * XREFs of IopMountVolume
 * Callers:
 *     IopCheckVpbMounted
 *     IoVerifyVolume
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     FsRtlIsTotalDeviceFailure
 *     IofCallDriver
 *     IoGetActivityIdThread
 *     IopAllocateIrpWithExtension
 *     IopDecrementDeviceObjectRef
 *     IopIncrementDeviceObjectRefCount
 *     IopLoadFileSystemDriver
 *     IopMountInitializeVpb
 *     IopQueryVpbFlagsSafe
 *     IopWaitForLockAlertable
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuid
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     McTemplateK0jhzr1_EtwWriteTransfer
 *     McTemplateK0jhzr1d_EtwWriteTransfer
 *     MmIsThisAnNtAsSystem
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopMountVolume(char *Object, UCHAR a2, char a3, char a4, ULONG_PTR *a5)
{
  const GUID *v5; // r14
  char v9; // r12
  BOOLEAN v10; // bl
  struct _KTHREAD *CurrentThread; // rsi
  struct _KTHREAD *v12; // rcx
  signed int v13; // ebx
  char VpbFlagsSafe; // al
  UNICODE_STRING *Buffer; // rax
  UNICODE_STRING *v16; // r13
  int v17; // eax
  __int64 **v18; // rsi
  __int64 *v19; // r15
  UCHAR v20; // dl
  int v21; // ecx
  __int64 *v22; // rax
  bool v23; // zf
  struct _DEVICE_OBJECT *v24; // rbx
  char v25; // r14
  struct _DEVICE_OBJECT *v26; // rax
  __int64 v27; // rcx
  IRP *IrpWithExtension; // rax
  IRP *v29; // r14
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v31; // eax
  NTSTATUS v32; // eax
  struct _DEVICE_OBJECT *v33; // r14
  ULONG_PTR v34; // rax
  PVOID v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // rcx
  char v39; // al
  BOOLEAN IsThisAnNtAsSystem; // [rsp+42h] [rbp-BEh]
  char v42; // [rsp+43h] [rbp-BDh]
  char v43; // [rsp+44h] [rbp-BCh]
  int v46; // [rsp+48h] [rbp-B8h]
  __int64 v47; // [rsp+50h] [rbp-B0h]
  int v48; // [rsp+58h] [rbp-A8h]
  const GUID *ActivityIdThread; // [rsp+60h] [rbp-A0h]
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-88h]
  NTSTATUS Status[4]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v53; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR *v54; // [rsp+A0h] [rbp-60h]
  __int64 *v55; // [rsp+A8h] [rbp-58h]
  _KEVENT Event; // [rsp+B0h] [rbp-50h] BYREF
  GUID Guid; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v58[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-8h]
  int v60; // [rsp+100h] [rbp+0h]

  v54 = a5;
  v5 = 0LL;
  v42 = 0;
  memset(&Event, 0, sizeof(Event));
  ActivityIdThread = 0LL;
  v9 = 0;
  *(_OWORD *)Status = 0LL;
  v53 = 0LL;
  Guid = 0LL;
  *(_OWORD *)P = 0LL;
  IsThisAnNtAsSystem = MmIsThisAnNtAsSystem();
  v10 = IsThisAnNtAsSystem;
  v59 = 0LL;
  v60 = 0;
  memset(v58, 0, sizeof(v58));
  CurrentThread = KeGetCurrentThread();
  v47 = (__int64)CurrentThread;
  if ( ExAcquireRundownProtection_0(&IopFilesystemDatabaseShutdownRundown) )
  {
    if ( IsThisAnNtAsSystem )
    {
      ActivityIdThread = IoGetActivityIdThread();
      v5 = ActivityIdThread;
      IoVolumeDeviceToGuid(Object, &Guid);
      IoVolumeDeviceToDosName(Object, (PUNICODE_STRING)P);
    }
    if ( !a3 )
    {
      v12 = KeGetCurrentThread();
      --v12->KernelApcDisable;
      v13 = IopWaitForLockAlertable(Object + 280, CurrentThread->PreviousMode, a4);
      if ( v13 < 0 )
      {
        KeLeaveCriticalRegion();
        if ( P[1] )
        {
          ExFreePoolWithTag(P[1], 0);
        }
LABEL_42:
        ExReleaseRundownProtection_0(&IopFilesystemDatabaseShutdownRundown);
        return (unsigned int)v13;
      }
      v10 = IsThisAnNtAsSystem;
      v9 = 1;
    }
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
    VpbFlagsSafe = IopQueryVpbFlagsSafe((__int64)Object);
    if ( (VpbFlagsSafe & 9) == 0 )
    {
      if ( v10 )
      {
        if ( MmIsThisAnNtAsSystem() && (Microsoft_Windows_Kernel_IOEnableBits & 1) != 0 )
        {
          McTemplateK0jhzr1_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            (const EVENT_DESCRIPTOR *)IoMgr_MountBegin,
            v5,
            (__int64)&Guid,
            LOWORD(P[0]) >> 1,
            (__int64)P[1]);
        }
        v42 = 1;
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      *((_DWORD *)Object + 12) &= ~2u;
      v13 = -1073741823;
      Buffer = (UNICODE_STRING *)*((_QWORD *)Object + 3);
      v16 = (UNICODE_STRING *)Object;
      while ( Buffer )
      {
        v16 = Buffer;
        Buffer = (UNICODE_STRING *)Buffer[1].Buffer;
      }
      PsReferenceSiloContext(v16);
      v17 = *((_DWORD *)Object + 18);
      if ( v17 == 7 || v17 == 36 )
      {
        v18 = (__int64 **)IopDiskFileSystemQueueHead;
        v19 = &IopDiskFileSystemQueueHead;
      }
      else if ( v17 == 2 )
      {
        v18 = (__int64 **)IopCdRomFileSystemQueueHead;
        v19 = &IopCdRomFileSystemQueueHead;
      }
      else
      {
        v18 = (__int64 **)IopTapeFileSystemQueueHead;
        v19 = &IopTapeFileSystemQueueHead;
      }
      v20 = a2;
      v21 = *(_WORD *)(*((_QWORD *)Object + 7) + 4LL) & 0x10;
      v46 = v21;
      while ( 1 )
      {
        if ( v18 == (__int64 **)v19 )
        {
LABEL_35:
          CurrentThread = (struct _KTHREAD *)v47;
          if ( v13 >= 0 )
          {
            goto LABEL_37;
          }
          goto LABEL_36;
        }
        if ( v13 >= 0 )
        {
          CurrentThread = (struct _KTHREAD *)v47;
          goto LABEL_37;
        }
        v22 = *v18;
        v23 = *v18 == v19;
        v55 = *v18;
        v43 = v23;
        if ( !v20 && v22 == v19 && v18 != (__int64 **)*v19 )
        {
          goto LABEL_45;
        }
        if ( !v21 || v22 == v19 )
        {
          break;
        }
LABEL_20:
        v18 = (__int64 **)*v18;
      }
      v24 = (struct _DEVICE_OBJECT *)(v18 - 10);
      v25 = 1;
      v26 = (struct _DEVICE_OBJECT *)*(v18 - 7);
      BugCheckParameter2 = (ULONG_PTR)(v18 - 10);
      while ( v26 )
      {
        v24 = v26;
        ++v25;
        v26 = v26->AttachedDevice;
      }
      KeResetEvent(&Event);
      IrpWithExtension = IopAllocateIrpWithExtension(v27, BYTE4(v16[4].Buffer) + v25, 0);
      v29 = IrpWithExtension;
      if ( !IrpWithExtension )
      {
        v13 = -1073741670;
LABEL_45:
        CurrentThread = (struct _KTHREAD *)v47;
LABEL_36:
        ObfDereferenceObject(v16);
        goto LABEL_37;
      }
      CurrentStackLocation = IrpWithExtension->Tail.Overlay.CurrentStackLocation;
      IrpWithExtension->Flags = 66;
      IrpWithExtension->AssociatedIrp.MasterIrp = (struct _IRP *)v58;
      IrpWithExtension->UserEvent = &Event;
      IrpWithExtension->UserIosb = (PIO_STATUS_BLOCK)Status;
      IrpWithExtension->Tail.Overlay.Thread = (PETHREAD)v47;
      IrpWithExtension->RequestorMode = 0;
      CurrentStackLocation[-1].Flags = a2;
      *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 269;
      CurrentStackLocation[-1].Parameters.WMI.ProviderId = *((_QWORD *)Object + 7);
      v31 = IopFsRegistrationOps;
      CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = v16;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 44;
      v48 = v31;
      PsReferenceSiloContext(v24);
      IopIncrementDeviceObjectRefCount(BugCheckParameter2, 1);
      _InterlockedIncrement(&IopMountsInProgress);
      ExReleaseResourceLite(&IopDatabaseResource);
      v32 = IofCallDriver(v24, v29);
      if ( v32 == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      else
      {
        *(_QWORD *)&Status[2] = 0LL;
        Status[0] = v32;
      }
      ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
      _InterlockedAdd(&IopMountsInProgress, 0xFFFFFFFF);
      if ( IopMountCompletionWaiters )
      {
        KeSetEvent(&IopMountCompletionEvent, 0, 0);
      }
      ObfDereferenceObject(v24);
      v33 = (struct _DEVICE_OBJECT *)BugCheckParameter2;
      IopDecrementDeviceObjectRef(BugCheckParameter2, 0, 0);
      v13 = Status[0];
      if ( Status[0] < 0 )
      {
        if ( ((unsigned int)(Status[0] + 1073741662) <= 1
           || Status[0] == STATUS_WRONG_VOLUME
           || (unsigned int)(Status[0] + 1073741805) <= 1
           || Status[0] == STATUS_VERIFY_REQUIRED
           || Status[0] == STATUS_IO_TIMEOUT)
          && *(_QWORD *)&Status[2] == 1LL )
        {
          goto LABEL_35;
        }
        if ( v48 == IopFsRegistrationOps )
        {
          if ( Status[0] == STATUS_FS_DRIVER_REQUIRED )
          {
            IopIncrementDeviceObjectRefCount((ULONG_PTR)v33, 1);
            ExReleaseResourceLite(&IopDatabaseResource);
            if ( !a3 )
            {
              KeSetEvent((PRKEVENT)(Object + 280), 0, 0);
              v9 = 0;
            }
            CurrentThread = (struct _KTHREAD *)v47;
            KeLeaveCriticalRegionThread(v47);
            IopLoadFileSystemDriver(v33);
            if ( !a3 )
            {
              v13 = IopWaitForLockAlertable(Object + 280, *(_BYTE *)(v47 + 562), a4);
              if ( v13 < 0 )
              {
                ObfDereferenceObject(v16);
                KeLeaveCriticalRegion();
                goto LABEL_38;
              }
              v9 = 1;
            }
            --*(_WORD *)(v47 + 484);
            ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
            v39 = IopQueryVpbFlagsSafe((__int64)Object);
            if ( (v39 & 8) != 0 )
            {
              v13 = -1073741632;
              goto LABEL_36;
            }
            if ( (v39 & 1) != 0 )
            {
              ObfDereferenceObject(v16);
              v13 = 0;
              goto LABEL_37;
            }
            v18 = (__int64 **)&v53;
            *(_QWORD *)&v53 = *v19;
            v13 = -1073741489;
            goto LABEL_31;
          }
        }
        else
        {
          v18 = (__int64 **)&v53;
          *(_QWORD *)&v53 = *v19;
          v13 = -1073741489;
        }
        if ( v13 != -1073741489 && FsRtlIsTotalDeviceFailure(v13) )
        {
          if ( !a2 || v55 == v19 )
          {
            goto LABEL_35;
          }
          v18 = *(__int64 ***)(v19[1] + 8);
        }
      }
      else
      {
        v34 = IopMountInitializeVpb((__int64)Object, (__int64)v16, v46, v43);
        *v54 = v34;
      }
LABEL_31:
      v21 = v46;
      v20 = a2;
      goto LABEL_20;
    }
    v13 = (VpbFlagsSafe & 8) != 0 ? 0xC00000C0 : 0;
LABEL_37:
    ExReleaseResourceLite(&IopDatabaseResource);
LABEL_38:
    if ( v9 )
    {
      KeSetEvent((PRKEVENT)(Object + 280), 0, 0);
      KeLeaveCriticalRegion();
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( IsThisAnNtAsSystem )
    {
      v36 = P[1];
      if ( v42 && MmIsThisAnNtAsSystem() )
      {
        if ( v13 < 0 )
        {
          if ( (Microsoft_Windows_Kernel_IOEnableBits & 2) != 0 )
          {
            McTemplateK0jhzr1d_EtwWriteTransfer(
              v38,
              v37,
              ActivityIdThread,
              (__int64)&Guid,
              LOWORD(P[0]) >> 1,
              (__int64)v36,
              v13);
          }
        }
        else if ( (Microsoft_Windows_Kernel_IOEnableBits & 1) != 0 )
        {
          McTemplateK0jhzr1_EtwWriteTransfer(
            v38,
            (const EVENT_DESCRIPTOR *)IoMgr_MountSucceeded,
            ActivityIdThread,
            (__int64)&Guid,
            LOWORD(P[0]) >> 1,
            (__int64)v36);
        }
      }
      if ( v36 )
      {
        ExFreePoolWithTag(v36, 0);
      }
    }
    if ( v13 < 0 && (*((_DWORD *)Object + 12) & 0x100) != 0 && (unsigned int)InitializationPhase < 2 )
    {
      KeBugCheckEx(0xEDu, (ULONG_PTR)Object, v13, 0LL, 0LL);
    }
    goto LABEL_42;
  }
  return 3221225865LL;
}
