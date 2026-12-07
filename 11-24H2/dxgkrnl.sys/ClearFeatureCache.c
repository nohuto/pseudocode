/*
 * XREFs of ClearFeatureCache
 * Callers:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 * Callees:
 *     memset
 */

void __fastcall ClearFeatureCache(PULONG_PTR PushLock, unsigned int a2)
{
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  memset((void *)PushLock[2 * a2 + 1], 0, 6LL * LODWORD(PushLock[2 * a2 + 2]));
  ExReleasePushLockExclusiveEx(PushLock, 0);
}
