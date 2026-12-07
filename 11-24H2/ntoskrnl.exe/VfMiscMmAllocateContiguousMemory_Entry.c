/*
 * XREFs of VfMiscMmAllocateContiguousMemory_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscEnforceRule
 */

void __fastcall VfMiscMmAllocateContiguousMemory_Entry(unsigned __int64 *a1)
{
  ViMiscEnforceRule((__int64)a1, *a1, a1[2] == 0);
}
