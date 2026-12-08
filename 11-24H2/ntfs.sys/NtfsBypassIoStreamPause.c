/*
 * XREFs of NtfsBypassIoStreamPause
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsReleasePagingResourcePriv
 */

__int64 __fastcall NtfsBypassIoStreamPause(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IRP *MasterIrp; // rbx
  __int64 v6; // rsi
  __int64 v7; // r14
  PFILE_OBJECT FileObject; // rdi
  _BYTE *FsContext2; // rax
  __int64 FsContext; // rdi
  __int64 v11; // rcx
  __int64 result; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v6 = *(_QWORD *)(a1 + 96);
  memset(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
  *(_DWORD *)&MasterIrp->Type = 6;
  v7 = *(_QWORD *)(v6 + 11784);
  if ( v7 )
  {
    FileObject = CurrentStackLocation->FileObject;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 24), 0);
    FsContext2 = FileObject->FsContext2;
    if ( FsContext2 )
    {
      if ( FsContext2[88] == 2 )
      {
        FsContext = (__int64)FileObject->FsContext;
        if ( FsContext )
        {
          *(_BYTE *)(FsContext + 6) |= 0x20u;
          *(_DWORD *)(&MasterIrp->Size + 1) |= 2u;
          NtfsAcquirePagingResourceExclusive(a1, FsContext, 1u);
          NtfsReleasePagingResourcePriv(v11, FsContext);
        }
      }
    }
    if ( (*(_DWORD *)(v6 + 28) & 1) != 0 )
    {
      *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) != 0 )
    {
      *(_DWORD *)(&MasterIrp->Size + 1) |= 4u;
    }
    ExReleasePushLockEx(v7 + 24, 0LL);
  }
  result = 0LL;
  a2->IoStatus.Information = 24LL;
  return result;
}
