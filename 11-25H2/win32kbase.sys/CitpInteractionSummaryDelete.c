/*
 * XREFs of ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 * Callers:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessInfoCleanup@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpProgDataCleanup@@YAXPEAU_CIT_PROG_DATA@@@Z
 *     ?CitpResetTracking@@YAJXZ
 * Callees:
 *     ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 *     GreDeleteFastMutex
 */

void __fastcall CitpInteractionSummaryDelete(struct _CIT_INTERACTION_SUMMARY **a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx

  v3 = (char *)*a1;
  if ( *a1 )
  {
    if ( *(char **)v3 != v3 )
    {
      CitpInteractionSummaryStopTracking(
        *a1,
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
        a3);
    }
    GreDeleteFastMutex(v3);
    *a1 = 0LL;
  }
}
