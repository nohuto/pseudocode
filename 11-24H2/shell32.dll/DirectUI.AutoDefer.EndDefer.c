/*
 * XREFs of ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 * Callers:
 *     ??1AutoDefer@DirectUI@@QEAA@XZ
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ
 *     ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z
 *     ?OnPropertyChanged@CSplitButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 *     ?UnFreeze@ViewControl@@QEAAXXZ
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator()
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::EndDefer(DirectUI::AutoDefer *this)
{
  __int64 v1; // rdx

  v1 = *((unsigned int *)this + 2);
  if ( (_DWORD)v1 )
  {
    DirectUI::Element::EndDefer(*(_QWORD *)this, v1);
    *((_DWORD *)this + 2) = 0;
  }
}
