/*
 * XREFs of NtfsLockUserBuffer @ 0x14000CB60
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsPrePostIrpInternal @ 0x1400087E0 (NtfsPrePostIrpInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadRequest @ 0x14000D1A0 (NtfsAsyncCachedReadRequest.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsPrePostIrp @ 0x14000D920 (NtfsPrePostIrp.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsPrepareBuffers @ 0x1401F3710 (NtfsPrepareBuffers.c)
 *     NtfsNonCachedNonAlignedIo @ 0x140214550 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsVolumeDasdIo @ 0x14024F31C (NtfsVolumeDasdIo.c)
 *     NtfsReadRawEncrypted @ 0x1402944C4 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DBCC (NtfsUserDataAccessExceptionFilter.c)
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, __int64 Irp, LOCK_OPERATION a3, ULONG a4)
{
  struct _MDL *Mdl; // rax

  if ( !*(_QWORD *)(Irp + 8) )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(Irp + 112), a4, 0, 0, (PIRP)Irp);
    if ( Mdl )
    {
      MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC03CAu);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787402LL);
    }
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
}
