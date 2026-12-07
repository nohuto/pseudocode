/*
 * XREFs of ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 * Callers:
 *     ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 * Callees:
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall IsTargetEmergencySimulatedMonitor(_QWORD *a1, __int64 a2, bool *a3)
{
  __int64 v4; // rdi
  __int64 v6; // rax
  __int64 v7; // r14
  MONITOR_MGR *v8; // rbx
  int MonitorInstance; // eax
  unsigned int v10; // edi
  unsigned int v11; // r15d
  struct DXGMONITOR *v12; // rbx
  struct HDXGMONITOR__ *MonitorHandle; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // r8
  int v17; // ebx
  struct DXGMONITOR *v19[2]; // [rsp+20h] [rbp-20h] BYREF
  void *v20; // [rsp+30h] [rbp-10h] BYREF
  struct HDXGMONITOR__ *v21; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+28h]

  v4 = (unsigned int)a2;
  *a3 = 0;
  v6 = WdLogNewEntry5_WdTrace(a1, a2);
  v7 = (unsigned int)v4;
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(v6 + 32) = a1;
  WdLogGlobalForLineNumber = 2462;
  if ( !a1 || (_DWORD)v4 == -1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a1[396] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2483;
  }
  v8 = *(MONITOR_MGR **)(a1[396] + 112LL);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2493;
    return (unsigned int)-1073741811;
  }
  *(__m128i *)v19 = _mm_load_si128((const __m128i *)&_xmm);
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v19);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v8, v4, 0, (struct MONITOR_REF_ACCESSOR *)v19);
  v10 = -1073741275;
  v11 = MonitorInstance;
  if ( MonitorInstance == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v7, (__int64)v8);
    WdLogGlobalForLineNumber = 2508;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
  }
  else if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v7, (__int64)v8);
    WdLogGlobalForLineNumber = 2515;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
    return v11;
  }
  else
  {
    v12 = v19[1];
    if ( !v19[1] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2520;
    }
    v19[1] = 0LL;
    MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v12);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v15, v14) + 24) = MonitorHandle;
    WdLogGlobalForLineNumber = 2636;
    if ( MonitorHandle )
    {
      v21 = 0LL;
      v20 = retaddr;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v20);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v20);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v20);
      v21 = MonitorHandle;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v20);
      v17 = *((_DWORD *)MonitorHandle + 70);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v20);
      v10 = 0;
      *a3 = v17 == 5;
    }
    else
    {
      v10 = -1073741811;
    }
    MonitorReleaseMonitorHandle(a1, MonitorHandle, v16);
  }
  return v10;
}
