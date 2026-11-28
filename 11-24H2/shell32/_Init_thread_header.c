/*
 * XREFs of _Init_thread_header @ 0x180236EA0
 * Callers:
 *     EncodeCommonRelativePath @ 0x18001F444 (EncodeCommonRelativePath.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180060210 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180061414 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?Init@CInstClassFactory@@QEAAJXZ @ 0x18009862C (-Init@CInstClassFactory@@QEAAJXZ.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800FAD00 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x18013DC90 (_dynamic_initializer_for__ATL--IConnectionPointContainerImpl_CShellFolderViewOC_--pConnMap__.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x18013E8D0 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1801CFEE8 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x1801EE0FC (-IsRunningAsServiceOrSystemAccount@@YA_NXZ.c)
 *     GetHomePidl @ 0x18021A488 (GetHomePidl.c)
 *     GetGalleryPidl @ 0x18022FC78 (GetGalleryPidl.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802C1D70 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x1802C92B8 (-IsEduModeEnabled@@YA_NXZ.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802C9774 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x18030EDF0 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x18032B430 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x18033D188 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 *     GetGalleryPidl_0 @ 0x180374720 (GetGalleryPidl_0.c)
 *     GetHomePidl_0 @ 0x180374790 (GetHomePidl_0.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1803F09DC (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18043667C (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x18043DF7C (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ @ 0x1804BE43C (-EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ.c)
 *     ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ @ 0x1804BF37C (-InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x1804FDE70 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     _Init_thread_wait_v2 @ 0x180236F50 (_Init_thread_wait_v2.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_1807436E8);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_1807436E8);
}
