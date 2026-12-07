/*
 * XREFs of ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 *     ?DmmCheckMonitorPowerState@@YAJPEAXI@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     DxgkDispMgrSourceOperation
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkOpenVerticalBlankEventInternal
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGADAPTER::IsVSyncAvailable(DXGADAPTER *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx

  v2 = a2;
  if ( !*((_QWORD *)this + 396) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10652;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10652LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = *((_QWORD *)this + 396);
  if ( !v4 )
  {
    return 0;
  }
  if ( (unsigned int)v2 >= *(_DWORD *)(v4 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6497;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6497LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return *(_BYTE *)(4032 * v2 + *(_QWORD *)(v4 + 128) + 760) != 0;
}
