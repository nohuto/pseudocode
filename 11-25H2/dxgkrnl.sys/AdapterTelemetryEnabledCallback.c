/*
 * XREFs of ?AdapterTelemetryEnabledCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_MonitorTelemetry@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall AdapterTelemetryEnabledCallback(struct DXGADAPTER *a1, void *a2)
{
  GUID *v3; // rsi
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  MONITOR_MGR *v7; // rcx
  _BYTE v9[8]; // [rsp+38h] [rbp-69h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v10; // [rsp+40h] [rbp-61h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v12[144]; // [rsp+58h] [rbp-49h] BYREF

  v9[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 33LL, 0LL, (__int64)&v10, (__int64)v9);
  v3 = (GUID *)v10;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, a1, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( v4 != -1073741130 )
    {
      WdLogSingleEntry2(3LL, (__int64)a1, v4);
      WdLogGlobalForLineNumber = 276;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v9);
      return v5;
    }
  }
  else if ( (*((_DWORD *)a1 + 111) & 4) == 0 )
  {
    DXGADAPTER::AdapterTelemetry((__int64)a1, 1, v3, 0, 0);
    v6 = *((_QWORD *)a1 + 396);
    if ( v6 )
    {
      v7 = *(MONITOR_MGR **)(v6 + 112);
      if ( v7 )
      {
        MONITOR_MGR::_MonitorTelemetry(v7, v3);
      }
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
  if ( v9[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v10);
  }
  return 0LL;
}
