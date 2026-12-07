/*
 * XREFs of WmipForwardWmiIrp
 * Callers:
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipSendWmiIrp
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IofCallDriver
 *     IoGetAttachedDeviceReference
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PpmWmiDispatch
 *     WmipFindRegEntryByProviderId
 *     WmipTranslatePDOInstanceNames
 *     WmipUnreferenceRegEntry
 *     WmipUpdateDeviceStackSize
 */

__int64 __fastcall WmipForwardWmiIrp(PIRP Irp, unsigned __int8 a2, int a3, __int64 *a4, unsigned int a5, __int64 a6)
{
  unsigned int v6; // ebx
  _DWORD *RegEntryByProviderId; // rax
  __int64 v10; // rdi
  int v11; // eax
  PDEVICE_OBJECT v12; // rsi
  NTSTATUS v13; // eax
  unsigned int v14; // ebx
  __int64 result; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  PDEVICE_OBJECT AttachedDeviceReference; // r13
  CCHAR v19; // r15
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v21; // rax
  struct _IO_STACK_LOCATION *v22; // rax
  NTSTATUS Status; // esi
  unsigned int v24; // [rsp+40h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-40h] BYREF

  v6 = a2;
  memset(&Event, 0, sizeof(Event));
  RegEntryByProviderId = WmipFindRegEntryByProviderId(a3);
  v10 = (__int64)RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    v11 = RegEntryByProviderId[12];
    if ( (v11 & 0x20000000) == 0 )
    {
      v12 = *(PDEVICE_OBJECT *)(v10 + 16);
      if ( (v11 & 0x10000000) != 0 )
      {
        v24 = 0;
        if ( *(int (__fastcall **)(int, __int64 *, unsigned int, _DWORD *, __int64, int *))&v12->Type == PpmWmiDispatch )
        {
          v13 = PpmWmiDispatch(v6, a4, a5, (_DWORD *)a6, (__int64)v12, (int *)&v24);
        }
        else
        {
          v13 = guard_dispatch_icall_no_overrides(v6, a4, a5, a6, v12, &v24);
        }
        v14 = v13;
        Irp->IoStatus.Status = v13;
        Irp->IoStatus.Information = v24;
        WmipUnreferenceRegEntry(v10);
        return v14;
      }
      else
      {
        if ( (_BYTE)v6 != 8 && (unsigned __int8)(v6 - 10) > 3u )
        {
          v16 = *(_QWORD *)(a6 + 24) - WmipDataProviderPnpidGuid;
          if ( !v16 )
          {
            v16 = *(_QWORD *)(a6 + 32) - *((_QWORD *)&WmipDataProviderPnpidGuid + 1);
          }
          if ( !v16 )
          {
            goto LABEL_39;
          }
          v17 = *(_QWORD *)(a6 + 24) - WmipDataProviderPnPIdInstanceNamesGuid;
          if ( !v17 )
          {
            v17 = *(_QWORD *)(a6 + 32) - *((_QWORD *)&WmipDataProviderPnPIdInstanceNamesGuid + 1);
          }
          if ( !v17 )
          {
LABEL_39:
            if ( *(_QWORD *)(v10 + 24) )
            {
              v12 = WmipServiceDeviceObject;
            }
          }
        }
        AttachedDeviceReference = IoGetAttachedDeviceReference(v12);
        v19 = AttachedDeviceReference->StackSize + 1;
        if ( v19 <= WmipServiceDeviceObject->StackSize || AttachedDeviceReference == WmipServiceDeviceObject )
        {
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&SmKmGenericCompletion;
          CurrentStackLocation[-1].Context = &Event;
          CurrentStackLocation[-1].Control = -32;
          v21 = Irp->Tail.Overlay.CurrentStackLocation;
          v21[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)a6;
          v21[-1].MajorFunction = 23;
          v21[-1].MinorFunction = v6;
          v21[-1].Parameters.WMI.ProviderId = (ULONG_PTR)v12;
          v21[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)a4;
          v21[-1].Parameters.Read.ByteOffset.LowPart = a5;
          v22 = Irp->Tail.Overlay.CurrentStackLocation;
          Irp->IoStatus.Status = STATUS_NOT_SUPPORTED;
          v22->Control |= 1u;
          Status = IofCallDriver(AttachedDeviceReference, Irp);
          if ( Status == STATUS_PENDING )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status == STATUS_NOT_SUPPORTED )
          {
            Status = STATUS_WMI_GUID_NOT_FOUND;
            Irp->IoStatus.Status = STATUS_WMI_GUID_NOT_FOUND;
          }
          if ( ((_BYTE)v6 == 8 || (_BYTE)v6 == 11) && Status >= 0 && Irp->IoStatus.Information > 0x18 )
          {
            WmipTranslatePDOInstanceNames((__int64)Irp, v6, a5, v10);
          }
          WmipUnreferenceRegEntry(v10);
        }
        else
        {
          WmipUnreferenceRegEntry(v10);
          WmipUpdateDeviceStackSize(v19);
          Status = STATUS_WMI_TRY_AGAIN;
        }
        ObfDereferenceObject(AttachedDeviceReference);
        return (unsigned int)Status;
      }
    }
    WmipUnreferenceRegEntry(v10);
  }
  result = 3221226134LL;
  if ( (unsigned __int8)(v6 - 1) > 1u )
  {
    return 3221225473LL;
  }
  return result;
}
