/*
 * XREFs of ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 * Callers:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z
 *     ?s_BackgroundInvokeThreadPoolCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     SHInvokeCommandOnBackgroundThread
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SafeReleaseMarshalInterface(struct IStream **a1)
{
  IStream *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoReleaseMarshalData(v1);
    ((void (__fastcall *)(IStream *))v1->lpVtbl->Release)(v1);
  }
}
