/*
 * XREFs of ?CreateMonitorDriverInterface@DxgMonitor@@YA?AV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@PEAUHDXGMONITOR__@@PEAVADAPTER_DISPLAY@@IPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

_QWORD *__fastcall DxgMonitor::CreateMonitorDriverInterface(_QWORD *a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  _QWORD *v9; // rax

  v9 = operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v9 )
  {
    *v9 = &KernelDriver::`vftable';
    v9[2] = a5;
    v9[1] = a2;
    v9[3] = a3;
    *((_DWORD *)v9 + 8) = a4;
  }
  *a1 = v9;
  return a1;
}
