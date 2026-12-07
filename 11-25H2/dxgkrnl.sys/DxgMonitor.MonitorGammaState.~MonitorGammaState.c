/*
 * XREFs of ??1MonitorGammaState@DxgMonitor@@QEAA@XZ
 * Callers:
 *     ?reset@?$unique_ptr@VMonitorGammaState@DxgMonitor@@U?$default_delete@VMonitorGammaState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorGammaState@DxgMonitor@@@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 */

void __fastcall DxgMonitor::MonitorGammaState::~MonitorGammaState(ReferenceCounted **this)
{
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGFASTMUTEX *)(this + 19));
  auto_rc<DXGK_GAMMA_RAMP>::reset(this + 18, 0LL);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGFASTMUTEX *)(this + 12));
}
