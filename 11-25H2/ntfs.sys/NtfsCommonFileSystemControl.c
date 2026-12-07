/*
 * XREFs of NtfsCommonFileSystemControl
 * Callers:
 *     NtfsFsdFileSystemControl
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMountVolume
 *     NtfsPostSpecial
 *     NtfsRegisterForKSR
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserFsRequest
 *     TxfInitializeVolume
 */

__int64 __fastcall NtfsCommonFileSystemControl(_LIST_ENTRY *a1, PIRP Irp, __int64 a3)
{
  int MinorFunction; // ecx
  int v6; // ebx
  _DWORD *v8; // rdx
  int v9; // eax
  __int64 v10; // rax
  NTSTATUS ActivityIdIrp; // eax
  unsigned __int8 *Data4; // rcx
  PVOID Context; // [rsp+30h] [rbp-A8h] BYREF
  int v14; // [rsp+38h] [rbp-A0h]
  PFILE_OBJECT FileObject[3]; // [rsp+40h] [rbp-98h] BYREF
  GUID Guid; // [rsp+58h] [rbp-80h] BYREF
  __int64 v17; // [rsp+68h] [rbp-70h]
  _BYTE Event[44]; // [rsp+70h] [rbp-68h] BYREF
  int v19; // [rsp+9Ch] [rbp-3Ch]
  int v20; // [rsp+A0h] [rbp-38h]
  __int64 v21; // [rsp+A4h] [rbp-34h]

  Context = 0LL;
  FileObject[0] = 0LL;
  Guid = 0LL;
  v17 = 0LL;
  MinorFunction = Irp->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 4 || !Irp->Tail.Overlay.CurrentStackLocation->MinorFunction )
  {
    return (unsigned int)NtfsUserFsRequest((__int64)a1, Irp, a3);
  }
  else if ( MinorFunction == 1 )
  {
    if ( (dword_140099978 & 0x4000000) != 0 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)Guid.Data4);
      Data4 = Guid.Data4;
      if ( ActivityIdIrp < 0 )
      {
        Data4 = 0LL;
      }
      *(_QWORD *)&Guid.Data1 = Data4;
    }
    v6 = NtfsMountVolume((__int64)a1, Irp, &Context, FileObject);
    v14 = v6;
    if ( !v6 )
    {
      TxfInitializeVolume((__int64)Context, 1);
      v8 = Context;
      if ( (*((_DWORD *)Context + 1) & 0x2000000) == 0 && *((_QWORD *)Context + 25) )
      {
        NtfsPostSpecial(0LL, (__int64)Context, (__int64 (__fastcall *)(int))NtfsEnumOnMountToDeleteWorker, 0LL, 26);
        v8 = Context;
      }
      v9 = v8[1];
      if ( (v9 & 1) != 0 && (v9 & 0x800) == 0 )
      {
        v10 = *(_QWORD *)(*((_QWORD *)v8 + 31) + 16LL);
        if ( v10 )
        {
          if ( (*(_DWORD *)(v10 + 48) & 0x400000) != 0 )
          {
            NtfsRegisterForKSR(DriverObject, v8, &NotificationEntry);
          }
        }
      }
    }
    if ( FileObject[0] )
    {
      *(_DWORD *)Event = 4194305;
      *(_QWORD *)&Event[24] = 0LL;
      *(_DWORD *)&Event[32] = -1;
      *(_QWORD *)&Event[36] = 1LL;
      v19 = 8;
      v20 = 16;
      v21 = 0x5300460054004ELL;
      FsRtlNotifyVolumeEventEx(FileObject[0], 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
      KeSetEvent((PRKEVENT)((char *)Context + 6632), 0, 0);
      ObfDereferenceObject(FileObject[0]);
    }
    if ( !byte_140099F15 && !_InterlockedExchange(&dword_140099F10, 1) )
    {
      if ( v6 < 0 )
      {
        KeSetEvent(&::Event, 0, 0);
      }
      else
      {
        byte_140099F14 = 1;
        ExQueueWorkItem(&stru_140099EF0, DelayedWorkQueue);
      }
    }
  }
  else
  {
    v6 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x12058Bu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x12058Cu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741808, Irp != 0LL, 0);
  }
  return (unsigned int)v6;
}
