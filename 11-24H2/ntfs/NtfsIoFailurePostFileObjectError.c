/*
 * XREFs of NtfsIoFailurePostFileObjectError @ 0x14003D5FC
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x140027850 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x14002BD30 (NtfsPagingFileIo.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x14002CE20 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x14002D420 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140039CE4 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsIoPerfPostFileObjectInfo @ 0x1400029F0 (NtfsIoPerfPostFileObjectInfo.c)
 */

void __fastcall NtfsIoFailurePostFileObjectError(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  if ( a6 == -1073741608 || a6 == -1073741432 || !a1 )
    __int2c();
  else
    NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 0, 0xFFFF);
}
