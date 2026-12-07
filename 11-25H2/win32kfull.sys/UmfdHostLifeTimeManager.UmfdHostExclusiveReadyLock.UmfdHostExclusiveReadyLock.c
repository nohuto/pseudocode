/*
 * XREFs of ??0UmfdHostExclusiveReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 * Callers:
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callees:
 *     <none>
 */

UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *__fastcall UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock::UmfdHostExclusiveReadyLock(
        UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *this)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(this) + 96);
  v3 = v2 == -24256;
  v4 = v2 + 24256;
  *(_QWORD *)this = v4;
  if ( !v3 )
  {
    GreAcquirePushLockExclusive(v4);
  }
  return this;
}
