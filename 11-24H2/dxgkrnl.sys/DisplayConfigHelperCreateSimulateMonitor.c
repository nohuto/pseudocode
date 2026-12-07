/*
 * XREFs of ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall DisplayConfigHelperCreateSimulateMonitor(
        struct _LUID *a1,
        unsigned int a2,
        int a3,
        char a4,
        bool *a5,
        GUID *a6)
{
  __int64 v9; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 result; // rax
  int v17; // r8d
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  int IsTargetInClientVidPnTopology; // edi
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // [rsp+20h] [rbp-108h]
  __int64 v28; // [rsp+30h] [rbp-F8h]
  bool v29; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-E0h] BYREF
  _BYTE v31[144]; // [rsp+50h] [rbp-D8h] BYREF

  v30 = 0LL;
  v9 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a1, &v30);
  v14 = (__int64)v11;
  if ( v11 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v31, v11, 0LL);
    v18 = COREADAPTERACCESS::AcquireExclusive((__int64)v31, v17 + 2, v17);
    IsTargetInClientVidPnTopology = v18;
    if ( v18 >= 0 )
    {
      if ( a5 )
      {
        IsTargetInClientVidPnTopology = DmmIsTargetInClientVidPnTopology((_QWORD *)v14, v9, a5);
        if ( IsTargetInClientVidPnTopology < 0 )
        {
          v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v25, v24);
          IsTargetInClientVidPnTopology = 0;
          v26[3] = v9;
          v26[4] = v14;
          v26[5] = *(int *)(v14 + 416);
          v26[6] = *(unsigned int *)(v14 + 412);
          WdLogGlobalForLineNumber = 2226;
        }
      }
      v29 = 0;
      if ( a4 || (int)DmmIsTargetForceable(v14, v9, &v29, a3) >= 0 && v29 )
      {
        IsTargetInClientVidPnTopology = MonitorCreateSimulatedMonitor(v14, (unsigned int)v9, a3, v21, v27, a4, v28, a6);
      }
    }
    else
    {
      if ( v18 == -1073741130 )
      {
        v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v20, v19);
        v23[3] = v14;
        v23[4] = *(int *)(v14 + 416);
        v23[5] = *(unsigned int *)(v14 + 412);
        WdLogGlobalForLineNumber = 2210;
      }
      IsTargetInClientVidPnTopology = 0;
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
    return (unsigned int)IsTargetInClientVidPnTopology;
  }
  else
  {
    v15 = WdLogNewEntry5_WdTrace(v13, v12);
    *(_QWORD *)(v15 + 24) = a1->HighPart;
    *(_QWORD *)(v15 + 32) = a1->LowPart;
    result = 3223191554LL;
    WdLogGlobalForLineNumber = 2196;
  }
  return result;
}
