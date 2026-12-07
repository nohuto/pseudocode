/*
 * XREFs of ?DxgkReportGlobalState@@YAXXZ
 * Callers:
 *     ?DxgkEtwEnableCallback@@YAXKK_K@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 */

void DxgkReportGlobalState(void)
{
  DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::ReportState(Global);
}
