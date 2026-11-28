/*
 * XREFs of ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x18006DAE4
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18006E92C (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ??$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800C7CB0 (--$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ??1ImmersiveMonitorInfo@@QEAA@XZ @ 0x18010EFC4 (--1ImmersiveMonitorInfo@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ImmersiveMonitorInfo *__fastcall ImmersiveMonitorInfo::`scalar deleting destructor'(ImmersiveMonitorInfo *this)
{
  ImmersiveMonitorInfo::~ImmersiveMonitorInfo(this);
  operator delete(this, (const struct std::nothrow_t *)0x258);
  return this;
}
