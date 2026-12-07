/*
 * XREFs of ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DetermineHdrPixelFormatFromColorSpace@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@PEAUHDXGMONITOR__@@@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ?EdidColorDepthMoreThanSDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?GetAdapterInterface@DXGMONITOR@@UEBAAEAVIMonitorAdapterInterface@DxgMonitor@@XZ
 *     ?GetDisplayDriverCapsExtension@MONITOR_MGR@@UEBA?AU_DXGK_DISPLAY_DRIVERCAPS_EXTENSION@@XZ
 *     ?GetDriverVersion@MONITOR_MGR@@UEBA?AW4_QAI_DRIVERVERSION@@XZ
 *     _guard_dispatch_icall
 */

void __fastcall DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
        DXGMONITOR **this,
        const struct _DXGK_MONITORLINKINFO *a2,
        union MONITOR_AND_LINK_HDR_CAPS *a3,
        enum MonitorAndLinkHDRIncapableReason *a4)
{
  DXGMONITOR *v6; // rcx
  __int64 (*v9)(void); // rax
  struct DxgMonitor::IMonitorAdapterInterface *AdapterInterface; // rax
  MONITOR_MGR *v11; // rcx
  __int64 (__fastcall *v12)(MONITOR_MGR *); // rax
  int DriverVersion; // eax
  MONITOR_MGR *v14; // rcx
  _DWORD *(__fastcall *v15)(MONITOR_MGR *, unsigned int *); // rax
  unsigned int v16; // r8d
  int v17; // edi
  int v18; // eax
  int v19; // r11d
  unsigned int v20; // r9d
  int v21; // r8d
  unsigned int v22; // r9d
  bool v23; // zf
  DXGK_MONITORLINKINFO_CAPABILITIES v24; // r9d
  __int16 v25; // r10
  BOOL v26; // ebp
  int v27; // ecx
  int v28; // r10d
  unsigned int v29; // [rsp+40h] [rbp+8h] BYREF

  v6 = *this;
  v9 = *(__int64 (**)(void))(*(_QWORD *)v6 + 32LL);
  if ( (char *)v9 == (char *)DXGMONITOR::GetAdapterInterface )
  {
    AdapterInterface = DXGMONITOR::GetAdapterInterface(v6);
  }
  else
  {
    AdapterInterface = (struct DxgMonitor::IMonitorAdapterInterface *)v9();
  }
  v11 = AdapterInterface;
  v12 = *(__int64 (__fastcall **)(MONITOR_MGR *))(*(_QWORD *)AdapterInterface + 8LL);
  if ( v12 == MONITOR_MGR::GetDriverVersion )
  {
    DriverVersion = MONITOR_MGR::GetDriverVersion(v11);
  }
  else
  {
    DriverVersion = v12(v11);
  }
  if ( DriverVersion < 2500 )
  {
    v24.0 = (struct _DXGK_MONITORLINKINFO_CAPABILITIES::$9E3BB2B9C51DA1466203AB97776F201E)a2->Capabilities;
    v17 = 4;
    v25 = (__int16)v24.0;
    v26 = (*(_BYTE *)&v24.0 & 4) != 0
       && DxgMonitor::MonitorColorState::EdidSupportsHDR((DxgMonitor::MonitorColorState *)this);
    v22 = (v26 | *(_DWORD *)a3 & 0xFFFFFFFE) ^ ((v26 | *(_BYTE *)a3 & 0xFE) ^ *((_BYTE *)&v24.0 + 1)) & 2;
    v23 = (v25 & 0x400) == 0;
    goto LABEL_17;
  }
  v14 = (MONITOR_MGR *)(*(__int64 (__fastcall **)(DXGMONITOR *))(*(_QWORD *)*this + 32LL))(*this);
  v15 = *(_DWORD *(__fastcall **)(MONITOR_MGR *, unsigned int *))(*(_QWORD *)v14 + 40LL);
  if ( v15 == MONITOR_MGR::GetDisplayDriverCapsExtension )
  {
    MONITOR_MGR::GetDisplayDriverCapsExtension(v14, &v29);
  }
  else
  {
    v15(v14, &v29);
  }
  v16 = v29;
  v17 = 4;
  if ( (v29 & 4) == 0 && (v29 & 8) == 0 || (*(_BYTE *)&a2->Capabilities.0 & 4) == 0 )
  {
    goto LABEL_10;
  }
  if ( (!(*(unsigned __int8 (__fastcall **)(DXGMONITOR *))(*(_QWORD *)*this + 72LL))(*this)
     || (*(unsigned __int8 (__fastcall **)(DXGMONITOR *))(*(_QWORD *)*this + 88LL))(*this))
    && !DxgMonitor::MonitorColorState::EdidSupportsHDR((DxgMonitor::MonitorColorState *)this) )
  {
    v16 = v29;
LABEL_10:
    v18 = 0;
    goto LABEL_11;
  }
  v16 = v29;
  v18 = 1;
LABEL_11:
  v19 = 2;
  v20 = v18 | *(_DWORD *)a3 & 0xFFFFFFFE;
  *(_DWORD *)a3 = v20;
  if ( !v18 && a4 )
  {
    *(_DWORD *)a4 = 0;
    v27 = 0;
    if ( (v16 & 4) == 0 && (v16 & 8) == 0 )
    {
      *(_DWORD *)a4 = 2;
      v27 = 2;
    }
    if ( (*(_BYTE *)&a2->Capabilities.0 & 4) == 0 )
    {
      v27 |= 4u;
      *(_DWORD *)a4 = v27;
    }
    if ( !*((_BYTE *)this + 120) )
    {
      v27 |= 8u;
      *(_DWORD *)a4 = v27;
    }
    if ( !*((_BYTE *)this + 119) && !*((_BYTE *)this + 118) )
    {
      *(_DWORD *)a4 = v27 | 0x10;
    }
    if ( !DxgMonitor::MonitorColorState::EdidColorDepthMoreThanSDR((DxgMonitor::MonitorColorState *)this) )
    {
      v28 |= 0x20u;
      *(_DWORD *)a4 = v28;
    }
    if ( !v28 )
    {
      *(_DWORD *)a4 = 1;
    }
  }
  v21 = (v16 >> 2) & 1;
  if ( !v21 || (a2->Capabilities.Value & 0x200) == 0 )
  {
    v19 = 0;
  }
  v22 = v19 | v20 & 0xFFFFFFFD;
  if ( !v21 )
  {
    goto LABEL_18;
  }
  v23 = (a2->Capabilities.Value & 0x400) == 0;
LABEL_17:
  if ( v23 || !*((_BYTE *)this + 412) )
  {
LABEL_18:
    v17 = 0;
  }
  *(_DWORD *)a3 = v17 | v22 & 0xFFFFFFFB;
}
