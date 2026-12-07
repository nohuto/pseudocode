/*
 * XREFs of NtfsLockUserBuffer
 * Callers:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsNonCachedNonAlignedIo
 *     NtfsPostRequest
 *     NtfsPrepareBuffers
 *     NtfsPrePostIrp
 *     NtfsPrePostIrpInternal
 *     NtfsReadRawEncrypted
 *     NtfsVolumeDasdIo
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, _IRP *Irp, LOCK_OPERATION a3, ULONG a4)
{
  _MDL *Mdl; // rax

  if ( !Irp->MdlAddress )
  {
    Mdl = IoAllocateMdl(Irp->UserBuffer, a4, 0, 0, Irp);
    if ( Mdl )
    {
      MmProbeAndLockPages(Mdl, Irp->RequestorMode, a3);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC03CAu);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787402LL);
    }
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
}
