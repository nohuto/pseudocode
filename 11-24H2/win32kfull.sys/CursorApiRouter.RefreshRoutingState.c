/*
 * XREFs of ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 * Callers:
 *     EditionActivateMitInput
 * Callees:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?RefreshRoutingStateLegacy@CursorApiRouter@@AEAAXXZ
 *     ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CursorApiRouter::RefreshRoutingState(CursorApiRouter *this)
{
  __int64 v2; // r9
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = 0LL;
    v4 = 0;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
    CursorApiRouter::UpdateRoutingState(this, (struct CursorApiRouter::RoutingStateChange *)&v3);
    W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0);
    CursorApiRouter::ApplyRoutingStateChange((unsigned int *)this, (unsigned int *)&v3, 2LL, v2);
  }
  else
  {
    CursorApiRouter::RefreshRoutingStateLegacy(this);
  }
}
