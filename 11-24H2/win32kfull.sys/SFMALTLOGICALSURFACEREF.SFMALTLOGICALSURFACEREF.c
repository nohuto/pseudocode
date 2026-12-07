/*
 * XREFs of ??0SFMALTLOGICALSURFACEREF@@QEAA@PEAUHLSURF__@@@Z
 * Callers:
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreSetRedirectionSurfaceSignaling
 * Callees:
 *     <none>
 */

SFMALTLOGICALSURFACEREF *__fastcall SFMALTLOGICALSURFACEREF::SFMALTLOGICALSURFACEREF(
        SFMALTLOGICALSURFACEREF *this,
        __int64 a2)
{
  __int64 v4; // rdx

  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  PushThreadGuardedObject(
    (__int64)this,
    (__int64)this,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  *((_QWORD *)this + 4) = 0LL;
  if ( a2 )
  {
    LOBYTE(v4) = 18;
    *((_QWORD *)this + 4) = HmgShareLockCheck(a2, v4);
  }
  return this;
}
