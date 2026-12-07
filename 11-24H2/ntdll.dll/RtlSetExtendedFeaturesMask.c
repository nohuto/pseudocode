/*
 * XREFs of RtlSetExtendedFeaturesMask
 * Callers:
 *     <none>
 * Callees:
 *     RtlpLocateXStateChunk
 */

void RtlSetExtendedFeaturesMask(PCONTEXT_EX ContextEx, ULONG64 FeatureMask)
{
  char *XStateChunk; // rax
  __int64 v3; // r10

  XStateChunk = RtlpLocateXStateChunk(ContextEx);
  *(_QWORD *)XStateChunk = v3 & (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
}
