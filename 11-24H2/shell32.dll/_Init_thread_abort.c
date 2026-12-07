/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     _CDesktopWatermark::s_DesktopBuildPaint_::_1_::dtor$3
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$25
 *     _GetGalleryPidl_::_1_::dtor$0
 *     _GetGalleryPidl_::_1_::dtor$0_0
 *     _GetHomePidl_::_1_::dtor$0
 *     _GetHomePidl_::_1_::dtor$0_0
 *     _IsRunningAsServiceOrSystemAccount_::_1_::dtor$0
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$0
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$1
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$12
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$1
 *     _ShouldAllowUntrustedPreviewsForHandler_::_1_::dtor$0
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1807436E8);
  *a1 = 0;
  LeaveCriticalSection(&stru_1807436E8);
  return Init_thread_notify();
}
