/*
 * XREFs of PopCheckpointSystemSleep
 * Callers:
 *     PoBroadcastSystemState
 *     PopAllocateHiberContext
 *     PopDecompressHiberBlocks
 *     PopDispatchSuperfetchNotification
 *     PopHiberCheckResume
 *     PopHiberChecksumHiberFileData
 *     PopInvokeSystemStateHandler
 *     PopIssueActionRequest
 *     PopNotifyCallbacksPreSleep
 *     PopPrepareSleep
 *     PopRequestRead
 *     PopRequestWrite
 *     PopRestoreHiberContext
 *     PopResumeApps
 *     PopResumeServices
 *     PopSaveHiberContext
 *     PopSuspendApps
 *     PopSuspendServices
 *     PopTransitionSystemPowerStateEx
 *     PopWriteHiberPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 *     PopCheckpointSystemSleepUnsafe
 *     PopRecordSleepCheckpoint
 */

unsigned __int64 __fastcall PopCheckpointSystemSleep(int a1)
{
  ULONG_PTR v1; // rbx
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rax
  unsigned __int64 result; // rax
  __int64 v5; // rcx

  v1 = a1;
  PopSleepCheckpoint = a1;
  v2 = __rdtsc();
  if ( PopBootStatCheckpointAvailable )
  {
    PopRecordSleepCheckpoint(a1);
  }
  if ( PopCheckpointSystemSleepEnabled )
  {
    v5 = (unsigned int)PopCheckpointSystemSleepSimulateFlags;
    if ( (PopCheckpointSystemSleepSimulateFlags & 1) == 0
      || (v5 = HIBYTE(PopCheckpointSystemSleepSimulateFlags), (unsigned int)v1 <= (unsigned int)v5) )
    {
      if ( PoAllProcIntrDisabled )
      {
        if ( KeGetCurrentPrcb()->Number )
        {
          KeBugCheckEx(0xA0u, 0x10FuLL, v1, 1uLL, 0LL);
        }
        if ( (unsigned __int8)guard_dispatch_icall_no_overrides(v5) )
        {
          KeBugCheckEx(0xA0u, 0x10FuLL, v1, 2uLL, 0LL);
        }
      }
      else if ( !_InterlockedExchangeAdd(&PopPagingEnabled, 0) )
      {
        KeBugCheckEx(0xA0u, 0x10FuLL, v1, 0LL, 0LL);
      }
      PopCheckpointSystemSleepUnsafe(v1);
    }
  }
  v3 = __rdtsc();
  result = (((unsigned __int64)HIDWORD(v3) << 32) | (unsigned int)v3) - v2;
  qword_140F0CB50 += result;
  return result;
}
