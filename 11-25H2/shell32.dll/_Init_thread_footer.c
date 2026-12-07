/*
 * XREFs of _Init_thread_footer
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z
 *     ?EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z
 *     ?Init@CInstClassFactory@@QEAAJXZ
 *     ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z
 *     ?IsEduModeEnabled@@YA_NXZ
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__
 *     EncodeCommonRelativePath
 *     GetGalleryPidl
 *     GetGalleryPidl_0
 *     GetHomePidl
 *     GetHomePidl_0
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_18075E828);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) = Init_global_epoch;
  LeaveCriticalSection(&stru_18075E828);
  return Init_thread_notify();
}
