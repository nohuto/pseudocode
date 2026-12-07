/*
 * XREFs of ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callers:
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpStart@@YAJXZ
 * Callees:
 *     ?CitpContextTrackingDataCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 *     GreDeleteFastMutex
 */

void __fastcall CitpContextCleanup(struct _CIT_IMPACT_CONTEXT *a1, __int64 a2, __int64 a3)
{
  CitpInteractionSummariesFlush(a1, 1, a3);
  CitpContextTrackingDataCleanup(a1);
  GreDeleteFastMutex(*((char **)a1 + 12));
  *((_QWORD *)a1 + 12) = 0LL;
}
