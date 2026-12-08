/*
 * XREFs of DxgkStatusChangeNotify
 * Callers:
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$05$07@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$08$09@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetTargetOwnership@VIDPN_MGR@@QEAAJIW4_DMM_VIDEO_PRESENT_TARGET_OWNERSHIP@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkNotifyMonitorChange
 *     DxgkSetDisplayMode
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qp_EtwWriteTransfer
 */

__int64 __fastcall DxgkStatusChangeNotify(int *a1, __int64 a2, __int64 a3)
{
  __int64 CurrentProcess; // rax
  _EJOB *CurrentServerSilo; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int32 updated; // esi
  __int64 v11; // rcx
  __int64 v12; // r8
  NTSTATUS v14; // eax
  __int64 v15; // rbx
  NTSTATUS v16; // eax
  __int64 v17; // rax
  const wchar_t *v18; // r9
  NTSTATUS v19; // eax
  __int64 ExplicitScope; // [rsp+20h] [rbp-50h]
  int v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  char v23; // [rsp+60h] [rbp-10h]
  SID v24; // [rsp+A0h] [rbp+30h] BYREF
  SID v25; // [rsp+B0h] [rbp+40h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2195;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2195);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2195);
  CurrentProcess = PsGetCurrentProcess();
  *(_DWORD *)&v24.Revision = PsGetProcessSessionId(CurrentProcess);
  CurrentServerSilo = PsGetCurrentServerSilo();
  *(_DWORD *)&v25.Revision = PsGetServerSiloServiceSessionId(CurrentServerSilo);
  v24.SubAuthority[0] = RtlGetActiveConsoleId();
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10) != 0 )
  {
    McTemplateK0qp_EtwWriteTransfer(v7, v6, v8, *a1);
  }
  v9 = *a1;
  if ( (int)v9 <= 7 )
  {
    if ( (_DWORD)v9 == 7 )
    {
      goto LABEL_23;
    }
    if ( (_DWORD)v9 == 1 )
    {
      WdLogSingleEntry1(4LL, *(unsigned int *)&v24.Revision);
      WdLogGlobalForLineNumber = 5074;
      updated = ZwUpdateWnfStateData(&WNF_DX_OCCLUSION_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &v24, 0, 0);
      if ( *(_DWORD *)&v24.Revision != *(_DWORD *)&v25.Revision )
      {
        goto LABEL_12;
      }
      if ( v24.SubAuthority[0] == -1 )
      {
        goto LABEL_12;
      }
      WdLogSingleEntry1(4LL, v24.SubAuthority[0]);
      WdLogGlobalForLineNumber = 5090;
      v14 = ZwUpdateWnfStateData(&WNF_DX_OCCLUSION_CHANGE_NOTIFICATION, 0LL, 0, 0LL, (PCSID)v24.SubAuthority, 0, 0);
      if ( v14 >= 0 )
      {
        goto LABEL_12;
      }
      v15 = v14;
      WdLogSingleEntry2(2LL, v24.SubAuthority[0], v14);
      WdLogGlobalForLineNumber = 5102;
LABEL_32:
      v17 = v24.SubAuthority[0];
      v18 = L"Failed to send OCCLUSION WNF notification to active session %u, status = 0x%I64x.";
      goto LABEL_33;
    }
    if ( (_DWORD)v9 == 2 || (_DWORD)v9 == 3 || (_DWORD)v9 == 4 || (unsigned int)(v9 - 5) < 2 )
    {
      goto LABEL_11;
    }
LABEL_39:
    WdLogSingleEntry1(1LL, v9);
    ExplicitScope = *a1;
    WdLogGlobalForLineNumber = 5157;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Unsupported state change notification type. (pNotification->Type = 0x%I64x)",
      ExplicitScope,
      0LL,
      0LL,
      0LL,
      0LL);
    updated = -1073741637;
    goto LABEL_12;
  }
  if ( (_DWORD)v9 == 8 || (_DWORD)v9 == 9 || (_DWORD)v9 == 10 )
  {
LABEL_11:
    updated = 0;
    goto LABEL_12;
  }
  if ( (_DWORD)v9 != 11 )
  {
    if ( (_DWORD)v9 == 12 )
    {
      WdLogSingleEntry1(4LL, *(unsigned int *)&v24.Revision);
      WdLogGlobalForLineNumber = 5110;
      updated = ZwUpdateWnfStateData(&WNF_DX_MONITOR_CHANGE_NOTIFICATION, a1 + 4, 0x10u, 0LL, &v24, 0, 0);
      if ( *(_DWORD *)&v24.Revision == v24.SubAuthority[0] )
      {
        goto LABEL_12;
      }
      if ( v24.SubAuthority[0] == -1 )
      {
        goto LABEL_12;
      }
      WdLogSingleEntry1(4LL, v24.SubAuthority[0]);
      WdLogGlobalForLineNumber = 5126;
      v19 = ZwUpdateWnfStateData(&WNF_DX_MONITOR_CHANGE_NOTIFICATION, a1 + 4, 0x10u, 0LL, (PCSID)v24.SubAuthority, 0, 0);
      if ( v19 >= 0 )
      {
        goto LABEL_12;
      }
      v15 = v19;
      WdLogSingleEntry2(2LL, v24.SubAuthority[0], v19);
      WdLogGlobalForLineNumber = 5138;
      goto LABEL_32;
    }
    goto LABEL_39;
  }
LABEL_23:
  WdLogSingleEntry1(4LL, *(unsigned int *)&v24.Revision);
  WdLogGlobalForLineNumber = 5030;
  updated = ZwUpdateWnfStateData(&WNF_DX_MODE_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &v24, 0, 0);
  if ( *(_DWORD *)&v25.Revision == -1 )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)&v24.Revision);
    WdLogGlobalForLineNumber = 5043;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get service session ID from server silo of current session %u.",
      *(unsigned int *)&v24.Revision,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_12;
  }
  if ( *(_DWORD *)&v25.Revision != *(_DWORD *)&v24.Revision )
  {
    v16 = ZwUpdateWnfStateData(&WNF_DX_MODE_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &v25, 0, 0);
    if ( v16 < 0 )
    {
      v15 = v16;
      WdLogSingleEntry2(2LL, *(unsigned int *)&v25.Revision, v16);
      v17 = *(unsigned int *)&v25.Revision;
      v18 = L"Failed to send MODE_CHANGE WNF notification to service session %u, status = 0x%I64x.";
      WdLogGlobalForLineNumber = 5066;
LABEL_33:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, v17, v15, 0LL, 0LL, 0LL);
    }
  }
LABEL_12:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v21);
  }
  return updated;
}
