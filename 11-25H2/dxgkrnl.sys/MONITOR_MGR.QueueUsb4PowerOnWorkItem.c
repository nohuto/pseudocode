/*
 * XREFs of ?QueueUsb4PowerOnWorkItem@MONITOR_MGR@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 */

__int64 __fastcall MONITOR_MGR::QueueUsb4PowerOnWorkItem(
        MONITOR_MGR *this,
        struct DXGADAPTER *a2,
        char a3,
        unsigned int a4,
        unsigned int *a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  USB4_POWERON_WORK_QUEUE *v6; // rcx

  v6 = (USB4_POWERON_WORK_QUEUE *)*((_QWORD *)this + 12);
  if ( v6 )
  {
    return USB4_POWERON_WORK_QUEUE::QueueWorkItem(v6, a2, a3, a4, a5, a6);
  }
  else
  {
    return 3221225659LL;
  }
}
