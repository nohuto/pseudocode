/*
 * XREFs of ?CitpProgDataCleanup@@YAXPEAU_CIT_PROG_DATA@@@Z
 * Callers:
 *     ?CitpContextTrackingDataCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpProgDataReinitialize@@YAXPEAU_CIT_PROG_DATA@@@Z
 * Callees:
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpProgramIdCleanup@@YAXPEAU_CIT_PROGRAM_ID@@@Z
 */

void __fastcall CitpProgDataCleanup(struct _CIT_PROG_DATA *a1, __int64 a2, __int64 a3)
{
  CitpInteractionSummaryDelete((struct _CIT_INTERACTION_SUMMARY **)a1 + 11, a2, a3);
  CitpProgramIdCleanup((char **)a1 + 5);
}
