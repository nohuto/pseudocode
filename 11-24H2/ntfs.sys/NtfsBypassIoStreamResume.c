/*
 * XREFs of NtfsBypassIoStreamResume
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     FsLibSetBypassFailure
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsDecodeFileObject
 *     NtfsReleasePagingResourcePriv
 *     NtfsSendBypassQueryFsctl
 */

__int64 __fastcall NtfsBypassIoStreamResume(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // rdi
  size_t Length; // r8
  _FILE_OBJECT *FileObject; // r12
  int v8; // eax
  int v9; // edx
  const wchar_t *v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 result; // rax
  _QWORD v17[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v18 = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v19 = 0LL;
  memset(MasterIrp, 0, Length);
  *(_DWORD *)&MasterIrp->Type = 7;
  FileObject = CurrentStackLocation->FileObject;
  v8 = NtfsDecodeFileObject(a1, FileObject, &v18, v17, &v19, &v20, 0);
  if ( v8 == 2 )
  {
    v11 = v18;
    v12 = *(_QWORD *)(v18 + 11784);
    if ( v12 )
    {
      v13 = v19;
      NtfsAcquirePagingShared(a1, v19, 1u, 0LL);
      if ( *(__int16 *)(v13 + 460) >= 0 )
      {
        NtfsReleasePagingResourcePriv(v14, v13);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
        if ( (*(_BYTE *)(v13 + 6) & 0x20) != 0 )
        {
          if ( (int)NtfsSendBypassQueryFsctl(a1, FileObject, (__int64)&MasterIrp->AssociatedIrp) < 0 )
          {
            *(_DWORD *)(&MasterIrp->Size + 1) |= 2u;
          }
          else
          {
            *(_BYTE *)(v13 + 6) &= ~0x20u;
          }
        }
        if ( (*(_DWORD *)(v11 + 28) & 1) != 0 )
        {
          *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v11 + 248) + 4LL) & 0x40) != 0 )
        {
          *(_DWORD *)(&MasterIrp->Size + 1) |= 4u;
        }
        ExReleasePushLockEx(v12 + 24, 0LL);
      }
      else
      {
        FsLibSetBypassFailure((__int64)&MasterIrp->AssociatedIrp, -1073740604, (__int64)&NtfsDriverName, (__int64)L"24");
        NtfsReleasePagingResourcePriv(v15, v13);
      }
    }
  }
  else
  {
    v9 = -1073740602;
    v10 = L"*,";
    if ( v8 != 4 )
    {
      v10 = L"24";
      v9 = -1073740676;
    }
    FsLibSetBypassFailure((__int64)&MasterIrp->AssociatedIrp, v9, (__int64)&NtfsDriverName, (__int64)v10);
  }
  result = 0LL;
  a2->IoStatus.Information = 352LL;
  return result;
}
