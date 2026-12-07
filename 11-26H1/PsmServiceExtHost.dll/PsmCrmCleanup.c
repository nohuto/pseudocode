/*
 * XREFs of PsmCrmCleanup
 * Callers:
 *     <none>
 * Callees:
 *     CrmGlobalsCleanup
 *     CrmGlobalsInitialize
 */

__int64 PsmCrmCleanup()
{
  CrmGlobalsCleanup();
  return CrmGlobalsInitialize();
}
