/*
 * XREFs of NtfsCheckLocksInZeroRange
 * Callers:
 *     NtfsZeroRangeInStream
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCheckLocksInZeroRange(
        _LIST_ENTRY *Context,
        PIRP Irp,
        __int64 a3,
        _FILE_OBJECT *a4,
        LARGE_INTEGER *a5,
        ULONG a6)
{
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  char v15; // al
  _IO_STACK_LOCATION *v16; // rdx
  unsigned int v17; // [rsp+30h] [rbp-38h]

  v10 = FsRtlCheckOplock(
          (POPLOCK)(a3 + 88),
          Irp,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v11 = v10;
  v17 = v10;
  if ( !v10 || v10 == STATUS_OPLOCK_BREAK_IN_PROGRESS )
  {
    if ( !*(_BYTE *)(a3 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)a3 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a3 + 88)) )
      {
        if ( *(_DWORD *)(a3 + 452)
          || (v13 = *(_QWORD *)(a3 + 584)) != 0 && *(_BYTE *)(v13 + 16)
          || (v14 = *(_QWORD *)(a3 + 192), (*(_DWORD *)(v14 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(a3 + 512) & 0x4000000) != 0
          || *(_QWORD *)(a3 + 528)
          || *(_QWORD *)(v14 + 40) )
        {
          v15 = 2;
        }
        else
        {
          v15 = 1;
        }
      }
      else
      {
        v15 = 0;
      }
      *(_BYTE *)(a3 + 5) = v15;
    }
    if ( *(_QWORD *)(a3 + 584) )
    {
      --Irp->CurrentLocation;
      v16 = Irp->Tail.Overlay.CurrentStackLocation - 1;
      Irp->Tail.Overlay.CurrentStackLocation = v16;
      *(_DWORD *)&v16->MajorFunction = 4;
      v16->Parameters.Read.Length = a6;
      v16->Parameters.Create.Options = 0;
      v16->Parameters.Read.ByteOffset = *a5;
      v16->DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL) + 8LL);
      v16->FileObject = a4;
      if ( !FsRtlCheckLockForWriteAccess(*(PFILE_LOCK *)(a3 + 584), Irp) )
      {
        v11 = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x372E3u);
        }
        v17 = -1073741740;
      }
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      if ( v11 )
      {
        if ( NtfsStatusDebugFlags
          && (((v17 - 294) & 0xFFFFFFFA) != 0 || v17 == 295)
          && v17 < 0xFFFFFFED
          && v17 != -1073741608
          && v17 != -1073741802
          && v17 != -1073741807
          && v17 + 2147483643 > 1
          && v17 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(Context, v17, 0x372FFu);
        }
        NtfsRaiseStatusInternal((__int64)Context, v17, 0LL, *(_QWORD *)(a3 + 184), 226047LL);
      }
    }
  }
  return v11;
}
