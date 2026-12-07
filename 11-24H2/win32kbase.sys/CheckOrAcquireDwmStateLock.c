/*
 * XREFs of CheckOrAcquireDwmStateLock
 * Callers:
 *     ?EmitInitialize@CHolographicViewerMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitViewData@CHolographicExclusiveViewMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     DCompositionAcquireDwmStateLock
 *     NtDCompositionSendDwmLpcMessage
 *     OpenDwmHandle
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     GreIsDwmStateLocked
 *     GreLockDwmState
 */

char CheckOrAcquireDwmStateLock()
{
  char v0; // bl
  __int64 v1; // rcx
  __int64 v2; // rcx

  v0 = 0;
  if ( !IS_USERCRIT_OWNED_AT_ALL() && !GreIsDwmStateLocked(v1) )
  {
    GreLockDwmState(v2);
    return 1;
  }
  return v0;
}
