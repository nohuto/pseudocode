/*
 * XREFs of DPA_DeletePtr @ 0x18011C298
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800391A0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1800C4E80 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800DA0D4 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x18011BF3C (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18011C0C0 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18011C134 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180160080 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180160170 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x180180210 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x180190008 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1801A455C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1801A46FC (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1801E2790 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18021DFA4 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x18025BA7C (-_PruneExts@CCDBurn@@AEAAXXZ.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802CA410 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180300BC0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18039D608 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x1803A2A28 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803A7C10 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803A8120 (-_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803AC6FC (-_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Remove@CAutoplayHandlerList@@UEAAJH@Z @ 0x1803FA820 (-Remove@CAutoplayHandlerList@@UEAAJH@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x180421DF0 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x18042C264 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18043A96C (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180449088 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z @ 0x180485540 (-LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRich.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180485848 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x180485924 (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?RemoveAllUsers@CPublishedItem@@UEAAJXZ @ 0x180490D60 (-RemoveAllUsers@CPublishedItem@@UEAAJXZ.c)
 *     ?RemoveDelegate@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x180490DB0 (-RemoveDelegate@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z.c)
 *     ?RemoveDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x180490EF0 (-RemoveDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescriptio.c)
 *     ?RemoveItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x180491030 (-RemoveItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z.c)
 *     ?RemoveObjectAt@CPublishedMessage@@UEAAJI@Z @ 0x180491170 (-RemoveObjectAt@CPublishedMessage@@UEAAJI@Z.c)
 *     ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z @ 0x1804911E0 (-RemoveUser@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180491700 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x180492EB0 (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV-$CDPARelease@UIPublishedItemDes.c)
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x18049306C (-_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV-$CDPARelease@UIPublishedIt.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1804B4D88 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18056AF50 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18056C228 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x1805712C0 (-DispatchQueueItem@CTaskLock@@QEAA_NXZ.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805719C0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180572900 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180573BC0 (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180574C00 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     DPA_Merge @ 0x18057B2D8 (DPA_Merge.c)
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x1805898F4 (-Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805AECBC (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1805AEECC (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1805B0B58 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805B0C2C (-CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z.c)
 *     ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z @ 0x1805B15F4 (-RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z.c)
 *     ?_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAU_EventHandle@@PEBG@Z @ 0x1805B480C (-_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAU_EventHandle@@PEBG@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805B4A38 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z @ 0x1805B6758 (-_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x18011C358 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

PVOID __stdcall DPA_DeletePtr(HDPA hdpa, int i)
{
  int v3; // r8d
  __int64 v4; // r9
  void **v5; // rcx
  void *v6; // rdi
  int v7; // ecx
  __int64 v8; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !hdpa )
    return 0LL;
  if ( i < 0 )
    return 0LL;
  v3 = *(_DWORD *)hdpa;
  if ( i >= *(_DWORD *)hdpa )
    return 0LL;
  v4 = *((_QWORD *)hdpa + 1);
  v5 = (void **)(v4 + 8LL * i);
  v6 = *v5;
  if ( i < v3 - 1 )
    memmove_0(v5, (const void *)(v4 + 8LL * (i + 1)), 8LL * (v3 - i - 1));
  --*(_DWORD *)hdpa;
  if ( *((_DWORD *)hdpa + 6) - *(_DWORD *)hdpa > *((_DWORD *)hdpa + 7) )
  {
    v7 = *((_DWORD *)hdpa + 6) - *((_DWORD *)hdpa + 7);
    v8 = *((_QWORD *)hdpa + 1);
    v10 = 0LL;
    if ( (int)CCv6s_HeapReallocArray<void *>(*((_QWORD *)hdpa + 2), i, v8, v4, v7, (__int64)&v10) >= 0 )
      *((_QWORD *)hdpa + 1) = v10;
    *((_DWORD *)hdpa + 6) -= *((_DWORD *)hdpa + 7);
  }
  return v6;
}
