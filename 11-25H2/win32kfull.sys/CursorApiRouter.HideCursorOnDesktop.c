/*
 * XREFs of ?HideCursorOnDesktop@CursorApiRouter@@AEAAXXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CursorApiRouter::HideCursorOnDesktop(CursorApiRouter *this)
{
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  CursorApiRouter::SetDWMCursorDesktopVisibility(this, 0LL);
  W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0);
}
