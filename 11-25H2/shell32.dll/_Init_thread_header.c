/*
 * XREFs of _Init_thread_header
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
 *     _Init_thread_wait_v2
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_18075E828);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
    {
      break;
    }
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_18075E828);
}
