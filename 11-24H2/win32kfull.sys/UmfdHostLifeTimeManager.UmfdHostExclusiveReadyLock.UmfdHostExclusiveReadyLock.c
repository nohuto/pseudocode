/*
 * XREFs of ??0UmfdHostExclusiveReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 * Callers:
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callees:
 *     <none>
 */

UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *__fastcall UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock::UmfdHostExclusiveReadyLock(
        UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *this,
        int a2)
{
  __int64 v3; // rcx
  bool v4; // zf
  __int64 v5; // rcx

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96);
  v4 = v3 == -24256;
  v5 = v3 + 24256;
  *(_QWORD *)this = v5;
  if ( !v4 )
  {
    GreAcquirePushLockExclusive(v5);
  }
  return this;
}
