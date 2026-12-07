/*
 * XREFs of RtlDeCommitDebugInfo
 * Callers:
 *     <none>
 * Callees:
 *     RtlpDeCommitQueryDebugInfo
 */

// attributes: thunk
void RtlDeCommitDebugInfo(PRTL_DEBUG_INFORMATION Buffer, PVOID p, SIZE_T Size)
{
  RtlpDeCommitQueryDebugInfo((__int64)Buffer, (__int64)p, Size);
}
