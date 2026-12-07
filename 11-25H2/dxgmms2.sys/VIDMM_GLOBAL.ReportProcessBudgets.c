/*
 * XREFs of ?ReportProcessBudgets@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ReportProcessAdapterBudget@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 */

void __fastcall VIDMM_GLOBAL::ReportProcessBudgets(struct _KTHREAD **this)
{
  VIDMM_GLOBAL *i; // rbx
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v3, this + 5135);
  for ( i = this[5141]; i != (VIDMM_GLOBAL *)(this + 5141); i = *(VIDMM_GLOBAL **)i )
  {
    VIDMM_GLOBAL::ReportProcessAdapterBudget((VIDMM_GLOBAL *)this, (struct _KTHREAD **)i - 3);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v3);
}
