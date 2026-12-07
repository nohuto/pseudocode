/*
 * XREFs of PoIsHibernateInProgress
 * Callers:
 *     KdExitDebugger
 * Callees:
 *     <none>
 */

bool PoIsHibernateInProgress()
{
  return PopHibernateInProgress != 0;
}
