/*
 * XREFs of GreLockRegion
 * Callers:
 *     <none>
 * Callees:
 *     HmgLock
 */

_BOOL8 __fastcall GreLockRegion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LOBYTE(a2) = 4;
  return HmgLock(a1, a2, a3, a4) != 0;
}
