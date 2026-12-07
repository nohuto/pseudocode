/*
 * XREFs of GreUnlockRegion
 * Callers:
 *     <none>
 * Callees:
 *     HmgUnlock
 */

__int64 __fastcall GreUnlockRegion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return HmgUnlock(a1, a2, a3, a4);
}
