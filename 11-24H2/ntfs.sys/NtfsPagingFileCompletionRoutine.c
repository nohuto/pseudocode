/*
 * XREFs of NtfsPagingFileCompletionRoutine
 * Callers:
 *     NtfsSyncPagingFileCompletionRoutine
 * Callees:
 *     FsLibGetOriginatingProcessId
 *     NtfsGetVcbFromDeviceObject
 *     NtfsIoFailurePostFileObjectError
 *     NtfsPostHotFix
 */

__int64 __fastcall NtfsPagingFileCompletionRoutine(__int64 a1, _IRP *a2, char a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  NTSTATUS Status; // ecx
  unsigned int OriginatingProcessId; // eax
  __int64 v10; // r14
  _WORD *VcbFromDeviceObject; // rax
  __int64 v12; // r8
  LARGE_INTEGER v13; // r9
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 Options; // [rsp+60h] [rbp+18h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  v14 = 0;
  if ( Status < 0 )
  {
LABEL_5:
    if ( Status == STATUS_INSUFFICIENT_RESOURCES )
    {
      ++NtfsFailedHandedOffPagingFileOps;
    }
    goto LABEL_7;
  }
  if ( Status != STATUS_FT_READ_RECOVERY_FROM_BACKUP )
  {
    if ( Status != STATUS_FT_WRITE_RECOVERY )
    {
      return 0LL;
    }
    goto LABEL_5;
  }
LABEL_7:
  if ( !FsRtlIsTotalDeviceFailure(Status) && a2->IoStatus.Status != STATUS_VERIFY_REQUIRED && (a3 & 2) == 0 )
  {
    if ( (a3 & 4) != 0 && (int)IoGetGenericIrpExtension((__int64)a2, (__int64)&v14, 4LL) >= 0 )
    {
      OriginatingProcessId = v14;
    }
    else
    {
      OriginatingProcessId = (unsigned int)FsLibGetOriginatingProcessId(a2);
      v14 = OriginatingProcessId;
    }
    Options = CurrentStackLocation->Parameters.Create.Options;
    v10 = OriginatingProcessId;
    VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1);
    NtfsIoFailurePostFileObjectError((__int64)VcbFromDeviceObject, a2, (unsigned int)v10, v13, v12, a2->IoStatus.Status);
    if ( a2->IoStatus.Status == STATUS_FT_READ_RECOVERY_FROM_BACKUP )
    {
      a2->IoStatus.Status = 0;
    }
    if ( CurrentStackLocation->MajorFunction != 3 )
    {
      NtfsPostHotFix(
        a2,
        v10,
        &Options,
        CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart,
        CurrentStackLocation->Parameters.Read.Length);
    }
  }
  if ( (a3 & 1) != 0 )
  {
    *(_OWORD *)&a2->AssociatedIrp.MasterIrp->IoStatus.Status = *(_OWORD *)&a2->IoStatus.Status;
  }
  return 0LL;
}
