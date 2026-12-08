/*
 * XREFs of ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 * Callers:
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?DdiCommitVidPn@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_COMMITVIDPN@@@Z
 *     ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 *     ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 *     ?DpiBrightnessIfSet@@YAJPEAXE@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GdiCalloutLoop@CTDR_GDI_RESET_THREAD@@IEAAJAEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@@Z
 *     ?LogScaleFactor@@YAXU_LUID@@IIPEAU_DPI_INFORMATION@@@Z
 *     ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     ?RequestAsyncMonitorEventCallout@ADAPTER_DISPLAY@@QEAAJIW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     _lambda_1ca6d3b9741ac002af2800944eb3b6fa_::operator()
 *     _lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9_::operator()
 *     DpiAcpiHandleAcpiEvent
 *     DpiAddDevice
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleTargetConnectionState
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoStartAdapter
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopAdapter
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiMiracastConnectedStandbyDelayWork
 *     DpiMiracastHandlePowerCallback
 *     DpiMiracastHandleStartSessionDone
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTearDownAssociation
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoIsChildConnected
 *     DpiPnpEnableVga
 *     DpiPnpNotifyGdi
 *     DxgkHandleMiracastEscape
 *     DxgkInvalidateMonitorConnections
 *     DxgkMiracastStartMiracastSession
 *     DxgkQueryConnectionChanges
 *     DxgkWriteDiagEntry
 *     LogSetTimingSourceMask
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkWriteDiagEntry(struct _DXGK_DIAG_HEADER *a1, __int64 a2)
{
  struct DXGGLOBAL *Global; // rbp
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rsi
  int v11; // eax
  int v12; // ebx
  DXGDIAGNOSTICS *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+28h] [rbp-40h]

  if ( !a1 || !*((_DWORD *)a1 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8843;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(io_pHeader != NULL) && (io_pHeader->Size > 0)",
      8843LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a1 && *((_DWORD *)a1 + 1) >= 0x30u )
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( Global )
    {
      CurrentProcess = PsGetCurrentProcess();
      *((_OWORD *)a1 + 1) = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
      if ( a2 == 0x200000000LL )
      {
        v7 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 122);
        a2 = *(unsigned int *)(v7 + 144);
        if ( a2 == 0xFFFFFFFFLL )
        {
          a2 = 0x100000000LL;
        }
      }
      v10 = (_DWORD *)((char *)a1 + 36);
      v11 = *((_DWORD *)a1 + 9);
      if ( a2 == 0x100000000LL )
      {
        *v10 = v11 | 0x80000000;
        v12 = *v10 ^ (PsGetCurrentProcessSessionId(v7, v6, v8, v9, v15, v16) ^ *v10) & 0x7FFFFFFF;
      }
      else
      {
        *v10 = v11 & 0x7FFFFFFF;
        v12 = a2 & 0x7FFFFFFF;
      }
      *v10 = v12;
      *((_DWORD *)a1 + 8) = (unsigned int)PsGetCurrentThreadId();
      *((_QWORD *)a1 + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
      v13 = (DXGDIAGNOSTICS *)*((_QWORD *)Global + 120);
      if ( v13 )
      {
        return DXGDIAGNOSTICS::WriteDiagnosticEntry(v13, a1);
      }
      WdLogSingleEntry2(2LL, (__int64)a1, (__int64)Global);
      WdLogGlobalForLineNumber = 8908;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to obtain DXGGLOBAL Diagnosibility buffer; i_pHeader = 0x%I64x, DXGGLOBAL::m_pDxgGlobal = 0x%I64x",
        (__int64)a1,
        (__int64)Global,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 8858;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to obtain DXGGLOBAL singleton; io_pHeader = 0x%I64x",
        (__int64)a1,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    return 3221225860LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 8849;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid header; io_pHeader = 0x%I64x",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
