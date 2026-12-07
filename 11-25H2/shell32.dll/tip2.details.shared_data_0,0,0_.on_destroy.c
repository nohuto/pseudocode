/*
 * XREFs of ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 * Callers:
 *     ??1?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@QEAA@XZ
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<0,0,0>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
    {
      tip2::details::shared_data<0,0,0>::complete_helper(a1, 4u);
    }
  }
}
