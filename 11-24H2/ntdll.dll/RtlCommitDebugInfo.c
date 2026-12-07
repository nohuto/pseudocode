/*
 * XREFs of RtlCommitDebugInfo
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCommitQueryDebugInfo
 */

// attributes: thunk
PVOID RtlCommitDebugInfo(PRTL_DEBUG_INFORMATION Buffer, SIZE_T Size)
{
  return RtlpCommitQueryDebugInfo(Buffer, Size);
}
