/*
 * XREFs of ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callers:
 *     NtUserDrawIconEx
 *     NtUserGetCursorFrameInfo
 *     NtUserGetIconInfo
 *     NtUserGetIconSize
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 *     ?W32AcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     GetCursorSizesIndexFromDpi
 *     GetDpiForSystem
 */

struct tagCURSOR *__fastcall GetVirtualizedDpiCursor(struct tagCURSOR *a1)
{
  __int64 v2; // rcx
  struct tagCURSOR *result; // rax
  __int64 v4; // rsi
  UINT DpiForSystem; // edi
  int v6; // edi

  if ( ShouldVirtualizeIconCursorSize(a1) )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v2) + 37536);
    DpiForSystem = GetDpiForSystem();
    W32AcquirePushLockShared((PULONG_PTR)(v4 + 64));
    v6 = *(_DWORD *)(v4 + 8LL * (unsigned int)GetCursorSizesIndexFromDpi(DpiForSystem) + 28);
    CPushLock::ReleaseLock((CPushLock *)(v4 + 64));
    for ( result = (struct tagCURSOR *)*((_QWORD *)a1 + 6); result; result = (struct tagCURSOR *)*((_QWORD *)result + 5) )
    {
      if ( *((_DWORD *)result + 19) == v6 )
      {
        return result;
      }
    }
  }
  return a1;
}
