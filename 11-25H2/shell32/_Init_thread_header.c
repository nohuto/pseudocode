/*
 * XREFs of _Init_thread_header @ 0x180233750
 * Callers:
 *     EncodeCommonRelativePath @ 0x18001C28C (EncodeCommonRelativePath.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180040670 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180041874 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?Init@CInstClassFactory@@QEAAJXZ @ 0x180055F4C (-Init@CInstClassFactory@@QEAAJXZ.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800C4AF0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x180135BB0 (_dynamic_initializer_for__ATL--IConnectionPointContainerImpl_CShellFolderViewOC_--pConnMap__.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1801367F0 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1801C9F38 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x1801ED18C (-IsRunningAsServiceOrSystemAccount@@YA_NXZ.c)
 *     GetHomePidl @ 0x180217788 (GetHomePidl.c)
 *     GetGalleryPidl @ 0x18022C7C8 (GetGalleryPidl.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802C35F0 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x1802CAB38 (-IsEduModeEnabled@@YA_NXZ.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802CAFF4 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x180315DC0 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803329C0 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x180344718 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 *     GetGalleryPidl_0 @ 0x18037BE10 (GetGalleryPidl_0.c)
 *     GetHomePidl_0 @ 0x18037BE80 (GetHomePidl_0.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1803F8DFC (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18043EAFC (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x180449E4C (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ @ 0x1804C9B7C (-EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ.c)
 *     ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ @ 0x1804CACFC (-InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x18050CE30 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     _Init_thread_wait_v2 @ 0x180233800 (_Init_thread_wait_v2.c)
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
      break;
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_18075E828);
}
