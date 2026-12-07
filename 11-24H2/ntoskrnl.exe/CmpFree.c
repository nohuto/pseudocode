/*
 * XREFs of CmpFree
 * Callers:
 *     CmpAddSubKeyToList
 *     CmpDeleteHive
 *     HvHiveCleanup
 *     HvpFreeHiveFreeDisplay
 * Callees:
 *     CmpReleaseGlobalQuota
 *     ExFreePoolWithTag
 */

void __fastcall CmpFree(PVOID P, unsigned int a2)
{
  CmpReleaseGlobalQuota(a2);
  ExFreePoolWithTag(P, 0);
}
