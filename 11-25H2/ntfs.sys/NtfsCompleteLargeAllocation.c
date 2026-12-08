/*
 * XREFs of NtfsCompleteLargeAllocation
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfCleanupIsoSnapshots
 *     TxfRestoreIsoSnapshots
 */

__int64 __fastcall NtfsCompleteLargeAllocation(__int64 a1, PIRP a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  _QWORD *v10; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int32 v12; // eax
  int v13; // edi
  __int64 v14; // r9
  PFILE_OBJECT FileObject; // rbx
  PIO_APC_ROUTINE FileInformation; // [rsp+50h] [rbp+8h] BYREF

  NtfsCheckpointCurrentTransaction(a1);
  v10 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = 0LL;
  NtfsReleaseAllResources(a1);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileInformation = a2->Overlay.AsynchronousParameters.UserApcRoutine;
  v12 = IoSetInformation(CurrentStackLocation->FileObject, FileAllocationInformation, 8u, &FileInformation);
  v13 = v12;
  if ( NtfsStatusDebugFlags
    && v12 != 294
    && v12
    && v12 - 298 > 1
    && v12 < 0xFFFFFFED
    && v12 != -1073741608
    && v12 != -1073741802
    && v12 != -1073741807
    && v12 + 2147483643 > 1
    && v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0xA54D6u);
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v13 < 0 )
  {
    FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(FileObject->Vpb->DeviceObject, FileObject);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    TxfRestoreIsoSnapshots(v10);
  }
  else
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 184), 0LL, 5);
    TxfCleanupIsoSnapshots(v10);
    v14 = a5;
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( a3 )
      {
        ++*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL);
        ClearFlagInterlocked((unsigned int *)(a3 + 4), 1);
        if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) &= ~0x20u;
        }
      }
    }
    else
    {
      ClearFlagInterlocked((unsigned int *)(a4 + 200), 2);
    }
    if ( (a6 & 4) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v14 + 4), 0x40000u);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
  }
  return (unsigned int)v13;
}
