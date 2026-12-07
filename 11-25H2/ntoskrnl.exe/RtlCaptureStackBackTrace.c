/*
 * XREFs of RtlCaptureStackBackTrace
 * Callers:
 *     CarInitializeTelemetryData
 *     CmpLogDirtyVectorUse
 *     DifGetReturnAddressForWrappers
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     ExpApplyPriorityBoost
 *     ExpFreeOwnerEntry
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     FsRtlReleaseEofLock
 *     IovpLogStackCallout
 *     KasaniReport
 *     KcsaniInsertInDatabase
 *     MiCaptureStackTraceCallout
 *     MiShowBadMapper
 *     ObpPushStackInfo
 *     PsBoostThreadIo
 *     PsBoostThreadIoEx
 *     PsEnterPriorityRegion
 *     PsLeavePriorityRegion
 *     RtlGetCallersAddress
 *     RtlpHpHeapHandleError
 *     RtlStdLogStackTrace
 *     SepGetStackTraceHash
 *     UcOnUnexpectedCodePath
 *     VfCheckUserHandle
 *     VfDeadlockAcquireResource
 *     VfDeadlockInitializeResource
 *     VfDeadlockReleaseResource
 *     VfPendingFinishLogging
 *     ViFaultsInjectionNotification
 *     ViIrqlLogCRStackTrace
 *     ViKeIrqlLogCommon
 *     ViPtCaptureStackTraceCallout
 * Callees:
 *     RtlWalkFrameChain
 */

USHORT __stdcall RtlCaptureStackBackTrace(
        ULONG FramesToSkip,
        ULONG FramesToCapture,
        PVOID *BackTrace,
        PULONG BackTraceHash)
{
  ULONG v4; // edi
  ULONG v7; // ebx
  ULONG i; // eax
  unsigned int v9; // r8d
  ULONG v10; // edx
  __int64 v11; // rcx

  v4 = 0xFFFF;
  if ( FramesToCapture <= 0xFFFF )
  {
    v4 = FramesToCapture;
  }
  if ( FramesToSkip > 0xFE
    || (v7 = FramesToSkip + 1, i = RtlWalkFrameChain(BackTrace, v4 + v7, v7 << 8), v9 = i, i <= v7) )
  {
    LOWORD(i) = 0;
  }
  else if ( BackTraceHash )
  {
    v10 = 0;
    for ( i = 0; i < v4; v10 += LODWORD(BackTrace[v11]) )
    {
      if ( i + v7 >= v9 )
      {
        break;
      }
      v11 = i++;
    }
    *BackTraceHash = v10;
  }
  else
  {
    LOWORD(i) = i - v7;
  }
  return i;
}
