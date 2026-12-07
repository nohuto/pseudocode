/*
 * XREFs of DpiPdoDispatchPnp
 * Callers:
 *     DpiDispatchPnp
 * Callees:
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiQueryInterface
 *     DpiEnableD3Requests
 *     DpiPdoEnableDisableConnectSound
 *     DpiPdoHandleStopDevice
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 */

__int64 __fastcall DpiPdoDispatchPnp(struct _DEVICE_OBJECT *a1, _IRP *Tag)
{
  char *DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int Status; // edi
  __int64 MinorFunction; // rcx
  __int64 v8; // r13
  __int64 (__fastcall *v9)(struct _DEVICE_OBJECT *); // rax
  int v11; // ecx
  __int64 v12; // rdi
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // eax
  __int64 v17; // r8
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  bool v22; // zf
  int v23; // eax
  int v24; // eax
  _IO_REMOVE_LOCK *v25; // rcx
  int v26; // eax
  int v27; // eax
  struct _LUID *v28; // rdx
  DXGADAPTER *v29; // rcx
  ULONG v30; // r9d
  __int64 v31; // r8
  char v32; // dl
  __int128 *SecurityContext; // [rsp+40h] [rbp-30h] BYREF
  USHORT Size; // [rsp+48h] [rbp-28h]
  USHORT Version; // [rsp+4Ah] [rbp-26h]
  int v36; // [rsp+4Ch] [rbp-24h]
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-20h]
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // [rsp+58h] [rbp-18h]
  int v39; // [rsp+60h] [rbp-10h]
  int v40; // [rsp+64h] [rbp-Ch]
  unsigned int Data; // [rsp+A0h] [rbp+30h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  Status = -1073741637;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v8 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  if ( (unsigned __int8)MinorFunction < 0x18u )
  {
    v9 = *(__int64 (__fastcall **)(struct _DEVICE_OBJECT *))&DeviceExtension[8 * MinorFunction + 288];
    if ( v9 )
    {
      Status = v9(a1);
      goto LABEL_4;
    }
  }
  if ( (unsigned int)MinorFunction <= 8 )
  {
    if ( (_DWORD)MinorFunction == 8 )
    {
      v12 = *((_QWORD *)DeviceExtension + 5);
      if ( Tag->IoStatus.Status != STATUS_NOT_SUPPORTED )
      {
        goto LABEL_13;
      }
      SecurityContext = (__int128 *)CurrentStackLocation->Parameters.Create.SecurityContext;
      Size = CurrentStackLocation->Parameters.QueryInterface.Size;
      Version = CurrentStackLocation->Parameters.QueryInterface.Version;
      ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v39 = *((_DWORD *)DeviceExtension + 126);
      v36 = 0;
      v40 = 0;
      if ( !*(_QWORD *)(v12 + 256) || (int)DpiAcquireCoreSyncAccessSafe((__int64)a1, 1) < 0 )
      {
        goto LABEL_13;
      }
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v8 + 4032), 1);
      Status = DpiDxgkDdiQueryInterface(v12, *((_QWORD *)DeviceExtension + 6), &SecurityContext);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v8 + 4032));
      DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v17);
      if ( Status >= 0 )
      {
        CurrentStackLocation->Parameters.WMI.ProviderId = (ULONG_PTR)SecurityContext;
        CurrentStackLocation->Parameters.QueryInterface.Size = Size;
        CurrentStackLocation->Parameters.QueryInterface.Version = Version;
        CurrentStackLocation->Parameters.Read.ByteOffset = ByteOffset;
        CurrentStackLocation->Parameters.CreatePipe.Parameters = Parameters;
        goto LABEL_5;
      }
      goto LABEL_4;
    }
    v18 = MinorFunction - 1;
    if ( !v18 )
    {
      KeEnterCriticalRegion();
      if ( DeviceExtension[484] )
      {
        DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
      v24 = *((_DWORD *)DeviceExtension + 59);
      ++*((_DWORD *)DeviceExtension + 69);
      *((_DWORD *)DeviceExtension + 59) = 5;
      goto LABEL_37;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      if ( *((_DWORD *)DeviceExtension + 60) == 2 )
      {
        DpiPdoHandleStopDevice((__int64)a1);
      }
      v25 = (_IO_REMOVE_LOCK *)(DeviceExtension + 64);
      if ( DeviceExtension[509] )
      {
        IoReleaseRemoveLockEx(v25, Tag, 0x20u);
      }
      else
      {
        IoReleaseRemoveLockAndWaitEx(v25, Tag, 0x20u);
        IoQueueWorkItem(
          *((PIO_WORKITEM *)DeviceExtension + 119),
          (PIO_WORKITEM_ROUTINE)DpiPdoDestroyPdo,
          DelayedWorkQueue,
          0LL);
      }
      *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
      v26 = *((_DWORD *)DeviceExtension + 59);
      ++*((_DWORD *)DeviceExtension + 69);
      *((_DWORD *)DeviceExtension + 60) = v26;
      *((_DWORD *)DeviceExtension + 59) = 7;
      WdLogSingleEntry1(4LL, (__int64)a1);
      WdLogGlobalForLineNumber = 2314;
      goto LABEL_50;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 2;
      if ( !v21 )
      {
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
        v24 = *((_DWORD *)DeviceExtension + 59);
        ++*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 59) = 3;
        goto LABEL_37;
      }
      if ( v21 != 1 )
      {
        goto LABEL_8;
      }
      KeEnterCriticalRegion();
      if ( DeviceExtension[484] )
      {
        DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      v22 = *((_DWORD *)DeviceExtension + 59) == 3;
    }
    else
    {
      KeEnterCriticalRegion();
      if ( DeviceExtension[484] )
      {
        DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      v22 = *((_DWORD *)DeviceExtension + 59) == 5;
    }
    if ( !v22 )
    {
LABEL_38:
      Status = 0;
LABEL_20:
      if ( DeviceExtension[484] )
      {
        DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      KeLeaveCriticalRegion();
      goto LABEL_5;
    }
    v23 = *((_DWORD *)DeviceExtension + 60);
    --*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 59) = v23;
    v24 = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
LABEL_37:
    *((_DWORD *)DeviceExtension + 60) = v24;
    goto LABEL_38;
  }
  v11 = MinorFunction - 10;
  if ( !v11 )
  {
LABEL_8:
    Status = Tag->IoStatus.Status;
    goto LABEL_4;
  }
  v13 = v11 - 1;
  if ( !v13 )
  {
LABEL_50:
    Status = 0;
    goto LABEL_5;
  }
  v14 = v13 - 11;
  if ( !v14 )
  {
    Status = -1073741823;
    goto LABEL_5;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    KeEnterCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    Status = 0;
    *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
    v16 = *((_DWORD *)DeviceExtension + 59);
    ++*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 60) = v16;
    *((_DWORD *)DeviceExtension + 59) = 6;
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2256;
    goto LABEL_20;
  }
  if ( v15 != 2 )
  {
    goto LABEL_8;
  }
  if ( !DeviceExtension[510] && *(_DWORD *)(v8 + 2840) >= 2u )
  {
    IoInvalidateDeviceRelations(a1, PowerRelations);
  }
  DeviceExtension[510] = 1;
  if ( DeviceExtension[944] )
  {
    goto LABEL_13;
  }
  v27 = *((_DWORD *)DeviceExtension + 124);
  if ( v27 != 1 )
  {
    if ( v27 != 4 )
    {
      goto LABEL_13;
    }
    IoSetDevicePropertyData(
      a1,
      &DEVPKEY_Gpu_Parent_Luid,
      0,
      0,
      8u,
      8u,
      (PVOID)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL) + 2696LL));
LABEL_4:
    if ( Status != -1073741637 )
    {
      goto LABEL_5;
    }
LABEL_13:
    Status = Tag->IoStatus.Status;
    goto LABEL_5;
  }
  Status = DpiAcquireCoreSyncAccessSafe((__int64)a1, 1);
  if ( Status < 0 )
  {
    goto LABEL_4;
  }
  v29 = *(DXGADAPTER **)(v8 + 4032);
  Data = 0;
  if ( DXGADAPTER::IsAdapterSessionized(v29, v28, &Data, 0LL) )
  {
    IoSetDevicePropertyData(a1, &DEVPKEY_Device_SessionId, 0, v30, 7u, 4u, &Data);
  }
  MonitorNotifyDeviceNodeReady(*(PERESOURCE **)(v8 + 4032), *((_DWORD *)DeviceExtension + 126), a1);
  DeviceExtension[944] = 1;
  DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v31);
  if ( IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*((_QWORD *)DeviceExtension + 117) + 4LL)) )
  {
    DpiPdoEnableDisableConnectSound(a1, v32);
  }
LABEL_5:
  Tag->IoStatus.Status = Status;
  IofCompleteRequest(Tag, 0);
  return (unsigned int)Status;
}
