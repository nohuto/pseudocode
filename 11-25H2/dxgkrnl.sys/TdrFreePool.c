/*
 * XREFs of ?TdrFreePool@@YAXPEAX@Z
 * Callers:
 *     ??_GCTDR_DUMP_BUFFER@@QEAAPEAXI@Z
 *     ??_GCTDR_GDI_RESET_THREAD@@MEAAPEAXI@Z
 *     ??_GCTDR_SUBMIT_REPORT_THREAD@@UEAAPEAXI@Z
 *     ?DxgkAddDiagnosticInfoIntoReport@@YAJPEAU_WD_DEBUG_REPORT@@PEAU_DEVICE_OBJECT@@PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrCreateProcessDebugBlobState@@YAPEAU_TDR_DEBUG_PROCESS_DEBUG_BLOB_STATE@@XZ
 *     ?TdrDeleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall TdrFreePool(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'RDTv');
  }
}
