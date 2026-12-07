/*
 * XREFs of HvMarkDirtyForFlush
 * Callers:
 *     CmpFlushHive
 *     HvFoldBackDirtyData
 * Callees:
 *     HvpMarkDirty
 */

__int64 __fastcall HvMarkDirtyForFlush(ULONG_PTR a1, int a2, int a3)
{
  return HvpMarkDirty(a1, a2, a3, 2);
}
