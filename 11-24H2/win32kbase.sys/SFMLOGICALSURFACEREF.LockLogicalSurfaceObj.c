/*
 * XREFs of ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     HmgLock
 */

void __fastcall SFMLOGICALSURFACEREF::LockLogicalSurfaceObj(SFMLOGICALSURFACEREF *this, __int64 a2)
{
  if ( a2 )
  {
    *((_QWORD *)this + 4) = HmgLock(a2, 18);
  }
}
