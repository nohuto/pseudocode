/*
 * XREFs of DxgkDisplayMuxReportFirstFramePresented
 * Callers:
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callees:
 *     ?ReportFirstFramePresented@DISPLAY_MUX_MGR@@QEAAXU_LUID@@I@Z
 */

void __fastcall DxgkDisplayMuxReportFirstFramePresented(struct _LUID a1, int a2)
{
  DISPLAY_MUX_MGR::ReportFirstFramePresented(qword_14016D510, a1, a2);
}
