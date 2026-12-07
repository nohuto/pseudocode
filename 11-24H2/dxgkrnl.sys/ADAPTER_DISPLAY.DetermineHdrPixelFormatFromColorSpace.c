/*
 * XREFs of ?DetermineHdrPixelFormatFromColorSpace@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@PEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 * Callees:
 *     ??1?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     ?Release@?$RESOURCE_LOCK@VDXGMONITOR@@@@IEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::DetermineHdrPixelFormatFromColorSpace(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rdi
  D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v8; // eax
  DXGMONITOR **v9; // rcx
  int v10; // ecx
  int v12; // [rsp+50h] [rbp-59h] BYREF
  __int64 v13; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-49h] BYREF
  struct _DXGK_MONITORLINKINFO v15; // [rsp+70h] [rbp-39h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-29h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+Fh]
  int v18; // [rsp+C0h] [rbp+17h]
  __int64 v19; // [rsp+C8h] [rbp+1Fh]
  __int128 v20; // [rsp+D0h] [rbp+27h]
  __int128 v21; // [rsp+E0h] [rbp+37h]
  int v22; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = 0;
  if ( g_OSTestSigningEnabled )
  {
    v22 = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"HighColor";
    QueryTable.Flags = 288;
    QueryTable.EntryContext = &v22;
    QueryTable.DefaultType = 0x4000000;
    QueryTable.DefaultData = &v22;
    QueryTable.DefaultLength = 4;
    v17 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    if ( RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\Dwm", &QueryTable, 0LL, 0LL) >= 0
      && (unsigned int)(v22 - 1) <= 4 )
    {
      if ( v22 != 1 )
      {
        switch ( v22 )
        {
          case 2:
            return 1;
          case 3:
            return 2;
          case 5:
            return 3;
          default:
            return v3;
        }
      }
      return (unsigned int)ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(a1);
    }
  }
  switch ( a2 )
  {
    case 12:
      if ( a3 )
      {
        v12 = 0;
        MONITOR_MGR::AcquireMonitorShared(&v13, a3);
        v7 = v13;
        if ( !v13 )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 3768;
          RESOURCE_LOCK<DXGMONITOR>::Release(&v13);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v14);
          RESOURCE_LOCK<DXGMONITOR>::~RESOURCE_LOCK<DXGMONITOR>(&v13);
          return v3;
        }
        if ( (*(_BYTE *)(v13 + 177) & 2) != 0 )
        {
          v8.0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v13 + 340);
          v9 = *(DXGMONITOR ***)(v13 + 224);
          *(_QWORD *)&v15.UsageHints.0 = *(_QWORD *)(v13 + 332);
          v15.DitheringSupport = v8;
          DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
            v9,
            &v15,
            (union MONITOR_AND_LINK_HDR_CAPS *)&v12,
            0LL);
        }
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v7 + 40));
        v13 = 0LL;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v14);
        if ( v13 )
        {
          MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v13 + 40));
        }
        if ( (v12 & 1) != 0 )
        {
          return (unsigned int)ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(a1);
        }
      }
      break;
    case 30:
      return 3;
    case 33:
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 444LL);
      if ( (v10 & 0x200) == 0 && (v10 & 8) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3212;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"this->GetAdapter()->IsXBoxOneDevice() || this->GetAdapter()->IsSoftGPU()",
          3212LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      break;
  }
  return v3;
}
