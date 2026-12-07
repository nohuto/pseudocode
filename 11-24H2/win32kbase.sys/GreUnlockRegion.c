/*
 * XREFs of GreUnlockRegion
 * Callers:
 *     <none>
 * Callees:
 *     HmgUnlock
 */

__int64 __fastcall GreUnlockRegion(unsigned int a1)
{
  return HmgUnlock(a1);
}
