/*
 * XREFs of VfMiscMmAllocateContiguousMemoryEx_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscEnforceRule
 */

void __fastcall VfMiscMmAllocateContiguousMemoryEx_Entry(unsigned __int64 *a1)
{
  ViMiscEnforceRule((__int64)a1, *a1, a1[8] == 0);
}
