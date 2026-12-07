/*
 * XREFs of ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 * Callers:
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 * Callees:
 *     ?W32AcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

__int64 __fastcall CPushLock::AcquireLockExclusive(CPushLock *this)
{
  W32AcquirePushLockExclusive((PULONG_PTR)this);
  *((_QWORD *)this + 1) = PsGetCurrentThreadId();
  return 0LL;
}
