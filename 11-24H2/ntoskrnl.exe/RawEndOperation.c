/*
 * XREFs of RawEndOperation
 * Callers:
 *     RawCompletionRoutine
 *     RawQueryFsDeviceInfo
 *     RawQueryFsSizeInfo
 *     RawQueryFsVolumeInfo
 *     RawQueryInformation
 *     RawReadWriteDeviceControl
 *     RawSetInformation
 *     RawUserFsCtrl
 * Callees:
 *     ExReleaseRundownProtectionCacheAwareEx
 */

void __fastcall RawEndOperation(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 216);
  if ( !v2 || a2 != v2 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 232), 1u);
  }
}
