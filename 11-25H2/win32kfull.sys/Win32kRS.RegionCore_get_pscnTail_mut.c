/*
 * XREFs of ?RegionCore_get_pscnTail_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 * Callers:
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

struct SCAN *__fastcall Win32kRS::RegionCore_get_pscnTail_mut(Win32kRS *this, struct REGION_CORE *a2)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  struct W32_PUSH_LOCK *v4; // rbx
  __int64 v5; // rdi

  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v4 = (struct W32_PUSH_LOCK *)(BaseRustGlobals + 1);
  W32AcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  v5 = (*(__int64 (__fastcall **)(Win32kRS *))(*BaseRustGlobals + 264))(this);
  W32ReleasePushLockSharedEx(v4, 2u);
  return (struct SCAN *)v5;
}
