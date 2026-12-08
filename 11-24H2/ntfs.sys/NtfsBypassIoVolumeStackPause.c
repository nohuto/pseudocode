/*
 * XREFs of NtfsBypassIoVolumeStackPause
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     memset
 */

__int64 __fastcall NtfsBypassIoVolumeStackPause(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _IRP *MasterIrp; // rdi
  __int64 v5; // rbp
  _EX_RUNDOWN_REF *v6; // rsi
  __int64 result; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v5 = *(_QWORD *)(a1 + 96);
  memset(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
  *(_DWORD *)&MasterIrp->Type = 4;
  v6 = *(_EX_RUNDOWN_REF **)(v5 + 11784);
  if ( v6 )
  {
    ExAcquirePushLockExclusiveEx(&v6[3].Count, 0);
    *(_DWORD *)(v5 + 28) |= 1u;
    *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
    if ( (*(_BYTE *)(*(_QWORD *)(v5 + 248) + 4LL) & 0x40) == 0 )
    {
      ExWaitForRundownProtectionRelease(v6 + 4);
      ExRundownCompleted(v6 + 4);
    }
    if ( (*((_BYTE *)CurrentStackLocation->FileObject->FsContext + 6) & 0x20) != 0 )
    {
      *(_DWORD *)(&MasterIrp->Size + 1) |= 2u;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v5 + 248) + 4LL) & 0x40) != 0 )
    {
      *(_DWORD *)(&MasterIrp->Size + 1) |= 4u;
    }
    ExReleasePushLockEx((__int64)&v6[3], 0LL);
  }
  result = 0LL;
  a2->IoStatus.Information = 24LL;
  return result;
}
