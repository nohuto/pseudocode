/*
 * XREFs of _Init_thread_abort @ 0x1802336B0
 * Callers:
 *     _CDesktopWatermark::s_DesktopBuildPaint_::_1_::dtor$3 @ 0x1805FE8A0 (_CDesktopWatermark--s_DesktopBuildPaint_--_1_--dtor$3.c)
 *     _IsRunningAsServiceOrSystemAccount_::_1_::dtor$0 @ 0x1805FEA68 (_IsRunningAsServiceOrSystemAccount_--_1_--dtor$0.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$25 @ 0x1805FFF9C (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$25.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$0 @ 0x180602776 (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$1 @ 0x180602788 (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$1.c)
 *     _GetHomePidl_::_1_::dtor$0 @ 0x180602B6F (_GetHomePidl_--_1_--dtor$0.c)
 *     _GetGalleryPidl_::_1_::dtor$0 @ 0x180602D78 (_GetGalleryPidl_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$12 @ 0x180605302 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$12.c)
 *     _GetGalleryPidl_::_1_::dtor$0_0 @ 0x180606F8A (_GetGalleryPidl_--_1_--dtor$0_0.c)
 *     _GetHomePidl_::_1_::dtor$0_0 @ 0x180606F9C (_GetHomePidl_--_1_--dtor$0_0.c)
 *     _ShouldAllowUntrustedPreviewsForHandler_::_1_::dtor$0 @ 0x180607F9D (_ShouldAllowUntrustedPreviewsForHandler_--_1_--dtor$0.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$1 @ 0x18060B8A0 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_18075E828);
  *a1 = 0;
  LeaveCriticalSection(&stru_18075E828);
  return Init_thread_notify();
}
