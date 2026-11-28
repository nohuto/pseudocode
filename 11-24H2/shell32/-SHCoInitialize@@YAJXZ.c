/*
 * XREFs of ?SHCoInitialize@@YAJXZ @ 0x180026804
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800193F0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180026614 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180026DE0 (-Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800D78F8 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1801525E4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1801E889C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x18024DB30 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x18024E664 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x180251E80 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     SHObjectProperties @ 0x180260CF0 (SHObjectProperties.c)
 *     SHFormatDrive @ 0x180266ED0 (SHFormatDrive.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x180282304 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x1802B3B80 (-CheckRunInSeparateThreadProc@@YAKPEAX@Z.c)
 *     RunFileDlg @ 0x1802BC210 (RunFileDlg.c)
 *     SHBrowseForFolderA @ 0x1802D24C0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802D2800 (SHBrowseForFolderW.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180300BC0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     SHEmptyRecycleBinW @ 0x180304B90 (SHEmptyRecycleBinW.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180385620 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803A21C0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803A7440 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1804358C0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x180440C5C (--0CAutoComplete@@QEAA@XZ.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1804466D0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x18044F100 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x18044F2C0 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180488450 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x180488FC8 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x1804891B4 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     _GenerateCompletionList @ 0x1804B4CA0 (_GenerateCompletionList.c)
 *     SHSetUserPictureBytes @ 0x180531540 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x1805316A0 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x180531740 (SHUserSetPasswordHint.c)
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18053C190 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1805B3550 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT SHCoInitialize(void)
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
  {
    result = CoInitializeEx(0LL, 4u);
    if ( result == 1 )
      return 0;
    if ( result == -2147417850 )
      return 1;
  }
  return result;
}
