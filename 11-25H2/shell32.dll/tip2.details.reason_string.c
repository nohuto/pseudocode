/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z
 * Callers:
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ
 *     ?evaluate@_tip_AsyncRenameLatencyTip@DefViewTip@@QEAAXXZ
 *     ?evaluate@_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@QEAAXXZ
 *     ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ
 *     ?evaluate@_tip_ContextMenuE2ELoadTest@@QEAAXXZ
 *     ?evaluate@_tip_ContextMenuInitTest@@QEAAXXZ
 *     ?evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ
 *     ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ
 *     ?evaluate@_tip_DesktopSpotlightReOnboardingTest@@QEAAXXZ
 *     ?evaluate@_tip_DiscImageMountTipTest@@QEAAXXZ
 *     ?evaluate@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXXZ
 *     ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ
 *     ?evaluate@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ
 *     ?evaluate@_tip_FileExplorerKeyboardPaneResizeTest@@QEAAXXZ
 *     ?evaluate@_tip_FileSystemDropTargetTest@@QEAAXXZ
 *     ?evaluate@_tip_FolderOptionsSearchTabDarkModeAppliedTest@@QEAAXXZ
 *     ?evaluate@_tip_GraphHomeCreationTip@GraphFilesTip@@QEAAXXZ
 *     ?evaluate@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXXZ
 *     ?evaluate@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXXZ
 *     ?evaluate@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXXZ
 *     ?evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ
 *     ?evaluate@_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@QEAAXXZ
 *     ?evaluate@_tip_LogDesktopBackgroundInfoTIP@@QEAAXXZ
 *     ?evaluate@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXXZ
 *     ?evaluate@_tip_NavPaneEnumeration@@QEAAXXZ
 *     ?evaluate@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXXZ
 *     ?evaluate@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXXZ
 *     ?evaluate@_tip_RunDialogLaunchTipTest@@QEAAXXZ
 *     ?evaluate@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXXZ
 *     ?evaluate@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXXZ
 *     ?evaluate@_tip_SetShowFileRecommendationsTipTest@@QEAAXXZ
 *     ?evaluate@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXXZ
 *     ?evaluate@_tip_SpotlightLearnMoreInvokeTest@@QEAAXXZ
 *     ?evaluate@_tip_SpotlightNextInvokeTest@@QEAAXXZ
 *     ?evaluate@_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@QEAAXXZ
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$7
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::ReadMigrationState
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteConsumerMigratedMarker
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteEnterpriseMigratedMarker
 * Callees:
 *     <none>
 */

const char *__fastcall tip2::details::reason_string(tip2::details *this, const char *a2)
{
  const char *result; // rax
  const char *v3; // rdx
  char v4; // r8

  for ( result = (const char *)this; ; result = v3 )
  {
    v4 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
    {
      break;
    }
    this = (tip2::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
    {
      v3 = result;
    }
  }
  return result;
}
