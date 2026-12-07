/*
 * XREFs of CmpFreeBootRegistry
 * Callers:
 *     HvHiveCleanup
 * Callees:
 *     MmFreeBootRegistry
 */

void CmpFreeBootRegistry()
{
  MmFreeBootRegistry();
}
