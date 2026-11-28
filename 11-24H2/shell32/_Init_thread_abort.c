/*
 * XREFs of _Init_thread_abort @ 0x180236E00
 * Callers:
 *     _CDesktopWatermark::s_DesktopBuildPaint_::_1_::dtor$3 @ 0x1805E81C0 (_CDesktopWatermark--s_DesktopBuildPaint_--_1_--dtor$3.c)
 *     _IsRunningAsServiceOrSystemAccount_::_1_::dtor$0 @ 0x1805E8C47 (_IsRunningAsServiceOrSystemAccount_--_1_--dtor$0.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$25 @ 0x1805EA0CE (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$25.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$0 @ 0x1805EBEDF (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$1 @ 0x1805EBEF1 (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$1.c)
 *     _GetHomePidl_::_1_::dtor$0 @ 0x1805EC396 (_GetHomePidl_--_1_--dtor$0.c)
 *     _GetGalleryPidl_::_1_::dtor$0 @ 0x1805EC50D (_GetGalleryPidl_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$12 @ 0x1805EE91D (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$12.c)
 *     _GetGalleryPidl_::_1_::dtor$0_0 @ 0x1805F0125 (_GetGalleryPidl_--_1_--dtor$0_0.c)
 *     _GetHomePidl_::_1_::dtor$0_0 @ 0x1805F0137 (_GetHomePidl_--_1_--dtor$0_0.c)
 *     _ShouldAllowUntrustedPreviewsForHandler_::_1_::dtor$0 @ 0x1805F113D (_ShouldAllowUntrustedPreviewsForHandler_--_1_--dtor$0.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805F4630 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1807436E8);
  *a1 = 0;
  LeaveCriticalSection(&stru_1807436E8);
  return Init_thread_notify();
}
