/*
 * XREFs of ?DeBoostIfTime@CLastWokenThread@@QEAAX_J@Z
 * Callers:
 *     ?OnDaemonTimer@LastWokenThread@@YAXXZ
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 */

void __fastcall CLastWokenThread::DeBoostIfTime(PULONG_PTR PushLock, signed __int64 a2)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  if ( *((_BYTE *)PushLock + 17) && a2 > (__int64)PushLock[3] )
  {
    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(PushLock[1] + 464), 0LL, 16LL);
    PushLock[3] = 0LL;
    *((_BYTE *)PushLock + 17) = 0;
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
