/*
 * XREFs of GreLockRegion
 * Callers:
 *     <none>
 * Callees:
 *     HmgLock
 */

_BOOL8 __fastcall GreLockRegion(__int64 a1)
{
  return HmgLock(a1, 4) != 0;
}
