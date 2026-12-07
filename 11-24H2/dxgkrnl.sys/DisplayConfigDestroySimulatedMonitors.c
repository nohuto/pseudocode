/*
 * XREFs of ?DisplayConfigDestroySimulatedMonitors@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?MonitorDestroyAllSameTypeSimulatedMonitor@@YAJPEAXW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DisplayConfigDestroySimulatedMonitors(struct DXGADAPTER *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  GUID *v5; // rbp
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v11; // rax
  _BYTE v12[144]; // [rsp+50h] [rbp-B8h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2257;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContext != NULL", 2257LL, 0LL, 0LL, 0LL, 0LL);
  }
  v5 = (GUID *)a2[1];
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, a1, 0LL);
  v7 = COREADAPTERACCESS::AcquireExclusive((__int64)v12, v6 + 1, v6);
  if ( v7 >= 0 )
  {
    v7 = MonitorDestroyAllSameTypeSimulatedMonitor((__int64)a1, *(unsigned int *)a2, v5, *((_BYTE *)a2 + 4) != 0);
  }
  else if ( v7 == -1073741130 )
  {
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8);
    v11[3] = a1;
    v11[4] = *((int *)a1 + 104);
    v11[5] = *((unsigned int *)a1 + 103);
    WdLogGlobalForLineNumber = 2278;
    goto LABEL_6;
  }
  v2 = v7;
LABEL_6:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
  return v2;
}
