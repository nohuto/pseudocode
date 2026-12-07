/*
 * XREFs of ?SetLastWireformat@DXGMONITOR@@QEAAXT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 * Callers:
 *     ?MonitorSetLastWireformat@@YAJPEAXIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?MonitorSetLastWireformatAndColorspace@@YAJPEAUHDXGMONITOR__@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?MonitorSetLastWireformatAndColorspace@@YAJPEAXIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?OnOutputColorspaceUpdated@MonitorColorState@DxgMonitor@@QEAAXXZ
 *     ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 */

void __fastcall DXGMONITOR::SetLastWireformat(DXGMONITOR *this, union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE a2)
{
  __int64 v3; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  *((union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)this + 115) = a2;
  DxgMonitor::MonitorColorState::OnOutputColorspaceUpdated(*((DxgMonitor::MonitorColorState **)this + 28));
  v3 = *((_QWORD *)this + 31);
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v4, (struct DXGFASTMUTEX *)(v3 + 96));
  auto_rc<DXGK_GAMMA_RAMP>::reset((ReferenceCounted **)(v3 + 144), 0LL);
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v4);
}
