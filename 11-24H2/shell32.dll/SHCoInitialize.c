/*
 * XREFs of ?SHCoInitialize@@YAJXZ
 * Callers:
 *     ??0CAutoComplete@@QEAA@XZ
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z
 *     ?CheckRunInSeparateThreadProc@@YAKPEAX@Z
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 *     ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     _GenerateCompletionList
 *     RunFileDlg
 *     SHBrowseForFolderA
 *     SHBrowseForFolderW
 *     SHEmptyRecycleBinW
 *     SHFormatDrive
 *     SHObjectProperties
 *     SHSetUserPictureBytes
 *     SHUserGetPasswordHint
 *     SHUserSetPasswordHint
 * Callees:
 *     <none>
 */

HRESULT SHCoInitialize(void)
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
  {
    return 0;
  }
  if ( result == -2147417850 )
  {
    result = CoInitializeEx(0LL, 4u);
    if ( result == 1 )
    {
      return 0;
    }
    if ( result == -2147417850 )
    {
      return 1;
    }
  }
  return result;
}
