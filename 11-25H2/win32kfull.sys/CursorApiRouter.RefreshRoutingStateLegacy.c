/*
 * XREFs of ?RefreshRoutingStateLegacy@CursorApiRouter@@AEAAXXZ
 * Callers:
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 * Callees:
 *     ?HandleRoutingStateActionLegacy@CursorApiRouter@@AEAAXW4RoutingStateActionNeeded@1@@Z
 *     ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CursorApiRouter::RefreshRoutingStateLegacy(CursorApiRouter *this)
{
  unsigned int updated; // edi
  __int64 v3; // r8
  __int64 v4; // r9

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  updated = CursorApiRouter::UpdateRoutingStateLegacy((__int64)this);
  W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0);
  CursorApiRouter::HandleRoutingStateActionLegacy((__int64)this, updated, v3, v4);
}
