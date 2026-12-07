/*
 * XREFs of ?saveValue@output_archive@tson@@QEAAXK@Z
 * Callers:
 *     ??$?RAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z
 *     ??$?RV?$nvp@AEAI@tson@@V?$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@Z
 *     ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z
 *     ??$process@V?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@tson@@V?$nvp@AEAI@2@V32@V?$nvp@AEA_N@2@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@1@$$QEAV?$nvp@AEAI@1@1$$QEAV?$nvp@AEA_N@1@11@Z
 *     ??$save_nothrow@AEAU_tip_Shell32InfoTest@CopyEngineDialogTip@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_Shell32InfoTest@CopyEngineDialogTip@@@0@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize_metrics@Voutput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAEAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?serialize@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 */

void __fastcall tson::output_archive::saveValue(void ***this, int a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, a2 == 0, 18) )
  {
    tson::write_buffer::push_back(this[18], &v3, 4uLL);
  }
}
