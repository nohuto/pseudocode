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

struct tagCURSOR *__fastcall GetVirtualizedDpiCursor(struct tagCURSOR *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagCURSOR *result; // rax
  __int64 v6; // rsi
  UINT DpiForSystem; // edi
  int v8; // edi

  if ( ShouldVirtualizeIconCursorSize(a1, a2) )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 37536);
    DpiForSystem = GetDpiForSystem();
    W32AcquirePushLockShared((PULONG_PTR)(v6 + 64));
    v8 = *(_DWORD *)(v6 + 8LL * (unsigned int)GetCursorSizesIndexFromDpi(DpiForSystem) + 28);
    CPushLock::ReleaseLock((CPushLock *)(v6 + 64));
    for ( result = (struct tagCURSOR *)*((_QWORD *)a1 + 6); result; result = (struct tagCURSOR *)*((_QWORD *)result + 5) )
    {
      if ( *((_DWORD *)result + 19) == v8 )
      {
        return result;
      }
    }
  }
  return a1;
}
