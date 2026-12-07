/*
 * XREFs of RtlGetSuiteMask
 * Callers:
 *     LdrpEnableParallelLoading
 *     RtlGetVersion
 *     RtlInitializeHeapManager
 *     RtlpActivateLowFragmentationHeap
 *     RtlpHpAppCompatEnablePaddingAndLFHSubsegmentCommit
 *     RtlpHpOptIntoSegmentHeap
 *     RtlpQueryDiskSpeedPolicy
 *     RtlQueryResourcePolicy
 *     SwitchedRtlGetVersion
 * Callees:
 *     <none>
 */

ULONG RtlGetSuiteMask(void)
{
  _DWORD *SharedData; // rcx

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    return *((_DWORD *)NtCurrentPeb()->SharedData + 5);
  }
  else
  {
    return SharedUserData.SuiteMask;
  }
}
