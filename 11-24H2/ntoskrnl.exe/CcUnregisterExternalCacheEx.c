/*
 * XREFs of CcUnregisterExternalCacheEx
 * Callers:
 *     <none>
 * Callees:
 *     CcDeductDirtyPagesFromExternalCache
 *     CcRemoveExternalCacheEx
 *     ExFreePoolWithTag
 */

void CcUnregisterExternalCacheEx(PVOID ExternalCacheContext)
{
  CcRemoveExternalCacheEx(ExternalCacheContext);
  CcDeductDirtyPagesFromExternalCache((__int64)ExternalCacheContext, *((_QWORD *)ExternalCacheContext + 1));
  ExFreePoolWithTag(ExternalCacheContext, 'CEcC');
}
