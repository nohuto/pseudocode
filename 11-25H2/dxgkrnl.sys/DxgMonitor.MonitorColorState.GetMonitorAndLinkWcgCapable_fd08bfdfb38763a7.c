/*
 * XREFs of ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GetDriverCaps@MONITOR_MGR@@UEBAQEBU_DXGK_DRIVERCAPS@@XZ
 *     ?WcgDriverCapsSet@MonitorColorState@DxgMonitor@@QEBA_NAEBU_DXGK_MONITORLINKINFO@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DxgMonitor::MonitorColorState::GetMonitorAndLinkWcgCapable(
        DxgMonitor::MonitorColorState *this,
        const struct _DXGK_MONITORLINKINFO *a2,
        bool *a3,
        enum MonitorAndLinkWCGIncapableReason *a4)
{
  MONITOR_MGR *v8; // rcx
  const struct _DXGK_DRIVERCAPS *(__fastcall *v9)(MONITOR_MGR *); // rax
  const struct _DXGK_DRIVERCAPS *v10; // rax
  bool v11; // al
  int v12; // ecx
  __int64 v13; // rax

  v11 = 0;
  if ( DxgMonitor::MonitorColorState::WcgDriverCapsSet(this, a2) && *((_BYTE *)this + 468) )
  {
    v8 = (MONITOR_MGR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
    v9 = *(const struct _DXGK_DRIVERCAPS *(__fastcall **)(MONITOR_MGR *))(*(_QWORD *)v8 + 24LL);
    v10 = v9 == MONITOR_MGR::GetDriverCaps ? MONITOR_MGR::GetDriverCaps(v8) : v9(v8);
    if ( (v10->GammaRampCaps.Value & 8) != 0 )
    {
      v11 = 1;
    }
  }
  *a3 = v11;
  if ( !v11 && a4 )
  {
    *(_DWORD *)a4 = 0;
    v12 = 0;
    if ( (*(_BYTE *)&a2->Capabilities.0 & 2) == 0 )
    {
      *(_DWORD *)a4 = 2;
      v12 = 2;
    }
    if ( !*((_BYTE *)this + 468) )
    {
      *(_DWORD *)a4 = v12 | 4;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
    if ( (*(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13) + 48) & 8) == 0 )
    {
      *(_DWORD *)a4 |= 8u;
    }
    if ( !*(_DWORD *)a4 )
    {
      *(_DWORD *)a4 = 1;
    }
  }
}
