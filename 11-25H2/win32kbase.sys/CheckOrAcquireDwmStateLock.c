/*
 * XREFs of CheckOrAcquireDwmStateLock
 * Callers:
 *     ?EmitInitialize@CHolographicViewerMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitViewData@CHolographicExclusiveViewMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     DCompositionAcquireDwmStateLock
 *     NtDCompositionSendDwmLpcMessage
 *     OpenDwmHandle
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     GreIsDwmStateLocked
 *     GreLockDwmState
 */

char CheckOrAcquireDwmStateLock()
{
  char v0; // bl
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v0 = 0;
  if ( !(unsigned int)GET_USERCRIT_DISPOSITION() && !GreIsDwmStateLocked(v2, v1, v3, v4) )
  {
    GreLockDwmState(v6, v5, v7, v8);
    return 1;
  }
  return v0;
}
