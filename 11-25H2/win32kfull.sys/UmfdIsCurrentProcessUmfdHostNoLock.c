/*
 * XREFs of UmfdIsCurrentProcessUmfdHostNoLock
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 */

_BOOL8 __fastcall UmfdIsCurrentProcessUmfdHostNoLock(__int64 a1, __int64 a2)
{
  return UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(a1, a2);
}
