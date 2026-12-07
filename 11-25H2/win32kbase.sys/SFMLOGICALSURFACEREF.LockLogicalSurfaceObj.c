/*
 * XREFs of ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     HmgLock
 */

void __fastcall SFMLOGICALSURFACEREF::LockLogicalSurfaceObj(
        SFMLOGICALSURFACEREF *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  HLSURF v5; // rcx

  if ( a2 )
  {
    v5 = (HLSURF)a2;
    LOBYTE(a2) = 18;
    *((_QWORD *)this + 4) = HmgLock((__int64)v5, a2, a3, a4);
  }
}
