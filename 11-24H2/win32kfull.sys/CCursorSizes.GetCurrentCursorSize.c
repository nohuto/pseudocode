/*
 * XREFs of ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 * Callers:
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?W32AcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

__int64 __fastcall CCursorSizes::GetCurrentCursorSize(CCursorSizes *this)
{
  CPushLock *v1; // rbx
  CCursorSizes *v2; // rdi

  v1 = (CCursorSizes *)((char *)this + 64);
  v2 = this;
  W32AcquirePushLockShared((PULONG_PTR)this + 8);
  LODWORD(v2) = *(_DWORD *)v2;
  CPushLock::ReleaseLock(v1);
  return (unsigned int)v2;
}
