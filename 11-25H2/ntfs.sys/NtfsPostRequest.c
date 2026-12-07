/*
 * XREFs of NtfsPostRequest
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsFsdFileSystemControl
 *     NtfsProcessException
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NtfsAddToWorkqueInternal
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLockUserBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 */

__int64 __fastcall NtfsPostRequest(char *StartContext, PIRP Irp, __int64 a3, char a4)
{
  char v5; // r14
  PIRP TopLevelIrp; // rax
  _IRP *MasterIrp; // rcx
  _DWORD *v10; // rsi
  char v11; // cl
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  ULONG LowPart; // eax
  LOCK_OPERATION v14; // r8d
  ULONG Options; // r9d
  char v16; // r9
  char v17; // r8
  const GUID *v19; // rsi
  __int64 v20; // r9
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  unsigned int v25; // esi
  LPCGUID ActivityIdThread; // rax
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-50h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+A0h] [rbp+30h] BYREF

  v5 = a3;
  if ( *((_DWORD *)StartContext + 6) )
  {
    NtfsCleanupFailedTransaction((__int64)StartContext, (__int64)Irp, a3);
  }
  if ( (*((_DWORD *)StartContext + 3) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( !LOBYTE(TopLevelIrp->Size) )
    {
      MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(MasterIrp);
    }
    *((_DWORD *)StartContext + 3) &= ~0x100000u;
  }
  if ( *((_QWORD *)StartContext + 49) )
  {
    TxfDereferenceTransaction((__int64 *)StartContext + 49, 1);
  }
  v10 = StartContext + 4;
  *((_DWORD *)StartContext + 1) |= 0x400u;
  NtfsCleanupIrpContext((__int64)StartContext, 0);
  *((_QWORD *)StartContext + 13) = Irp;
  if ( Irp && Irp->Type == 6 )
  {
    v11 = StartContext[28];
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    if ( (unsigned __int8)(v11 - 3) <= 1u )
    {
      StartContext[29] &= ~1u;
      if ( (StartContext[29] & 2) != 0 )
      {
        goto LABEL_19;
      }
      v14 = v11 == 3;
    }
    else
    {
      if ( v11 != 12 || StartContext[29] != 1 )
      {
        if ( v11 != 13 )
        {
          if ( v11 != 20 )
          {
            goto LABEL_19;
          }
          Options = CurrentStackLocation->Parameters.Create.Options;
          if ( !Options )
          {
            goto LABEL_19;
          }
          v14 = IoWriteAccess;
          goto LABEL_18;
        }
        if ( StartContext[29] )
        {
          goto LABEL_19;
        }
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart != 590011 && LowPart != 589939 )
        {
          goto LABEL_19;
        }
      }
      v14 = IoWriteAccess;
    }
    Options = CurrentStackLocation->Parameters.Read.Length;
LABEL_18:
    NtfsLockUserBuffer((__int64)StartContext, Irp, v14, Options);
LABEL_19:
    v10 = StartContext + 4;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  *((_DWORD *)StartContext + 4) &= ~1u;
  if ( (*v10 & 0x4000000) == 0 )
  {
    if ( a4 )
    {
      v16 = 0;
    }
    else
    {
      v16 = 1;
      if ( v5 )
      {
        v17 = 1;
LABEL_24:
        NtfsAddToWorkqueInternal((__int64)StartContext, (__int64)Irp, v17, v16);
        return 259LL;
      }
    }
    v17 = 0;
    goto LABEL_24;
  }
  ThreadHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( Irp )
  {
    v19 = (const GUID *)(StartContext + 120);
    if ( IoGetActivityIdIrp(Irp, (LPGUID)(StartContext + 120)) < 0 )
    {
      v19 = 0LL;
    }
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v19 = (const GUID *)(StartContext + 120);
      *(GUID *)(StartContext + 120) = *ActivityIdThread;
    }
    else
    {
      v19 = 0LL;
    }
  }
  *((_QWORD *)StartContext + 14) = v19;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(ClientId) = 0;
    McTemplateK0pq_EtwWriteTransfer((__int64)StartContext, &WORKITEM_QUEUE, v19, v20, (__int64)ClientId);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v21 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, NtfsFspDispatch, StartContext);
  v25 = v21;
  if ( v21 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
    {
      McTemplateK0pqd_EtwWriteTransfer(v23, v22, *((const GUID **)StartContext + 14), v24, 0, v21);
    }
    if ( NtfsStatusDebugFlags
      && v25 < 0xFFFFFFED
      && v25 != -1073741802
      && v25 != -1073741807
      && v25 + 2147483643 > 1
      && v25 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)StartContext, v25, 0x250465u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, Irp, v25, Irp != 0LL, (v25 & 0x80000000) == 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
  return 259LL;
}
