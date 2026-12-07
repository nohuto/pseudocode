/*
 * XREFs of WdipSemCleanupGroupPolicy
 * Callers:
 *     WdipSemCleanStart
 *     WdipSemLoadGroupPolicy
 * Callees:
 *     ExFreePoolWithTag
 */

void WdipSemCleanupGroupPolicy()
{
  if ( WdipSemDisabledScenarioTable )
  {
    ExFreePoolWithTag(WdipSemDisabledScenarioTable, 0);
    WdipSemDisabledScenarioTable = 0LL;
  }
}
