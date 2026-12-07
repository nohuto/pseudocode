/*
 * XREFs of ?HandleRequestCursorSizesRequest@CCursorSizes@@QEBAXPECUtagCURSORSIZEINFO@@@Z
 * Callers:
 *     NtUserGetRequiredCursorSizes
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?W32AcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     RtlCopyVolatileMemory
 */

void __fastcall CCursorSizes::HandleRequestCursorSizesRequest(
        CCursorSizes *this,
        volatile struct tagCURSORSIZEINFO *a2)
{
  W32AcquirePushLockShared((PULONG_PTR)this + 8);
  RtlCopyVolatileMemory(a2, (char *)this + 24, 0x28uLL);
  CPushLock::ReleaseLock((CCursorSizes *)((char *)this + 64));
}
