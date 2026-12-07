/*
 * XREFs of ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 * Callers:
 *     ??1?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@QEAA@XZ
 * Callees:
 *     ??1test_state@tip2@@QEAA@XZ
 *     TestClose
 */

void __fastcall tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(__int64 a1)
{
  __int64 v2; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v2 = *(_QWORD *)(a1 + 240);
  if ( v2 )
  {
    TestClose(v2);
  }
  tip2::test_state::~test_state((tip2::test_state *)(a1 + 8));
}
