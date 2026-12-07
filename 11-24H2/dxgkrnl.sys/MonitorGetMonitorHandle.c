/*
 * XREFs of ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ?AcquireMonitorSourceModeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_DXGK_MONITORSOURCEMODESET_INTERFACE@@@Z
 *     ?GetConnectedMonitorHandle@VIDPN_MGR@@QEAAJIPEAPEAUHDXGMONITOR__@@@Z
 *     ?GetMonitorDescriptorSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_DXGK_MONITORDESCRIPTORSET_INTERFACE@@@Z
 *     ?GetMonitorFrequencyRangeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@PEAPEBU_DXGK_MONITORFREQUENCYRANGESET_INTERFACE@@@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkGetAdapterDeviceDesc
 *     DxgkHandleForceProjectionMonitor
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkIsMonitorConnected
 *     DxgkQueryMonitorTypeLockHeld
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetMonitorHandle(_QWORD *a1, __int64 a2, char a3, void *a4, struct HDXGMONITOR__ **a5)
{
  __int64 v6; // r13
  __int64 v8; // rax
  struct HDXGMONITOR__ **v9; // r12
  __int64 v10; // r14
  struct HDXGMONITOR__ *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // ebx
  __int64 v19; // rax
  void *v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h]
  void *v22; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  char v25; // [rsp+80h] [rbp+40h] BYREF
  char v26; // [rsp+90h] [rbp+50h]

  v26 = a3;
  v6 = (unsigned int)a2;
  v8 = WdLogNewEntry5_WdTrace(a1, a2);
  *(_QWORD *)(v8 + 24) = v6;
  *(_QWORD *)(v8 + 32) = a1;
  WdLogGlobalForLineNumber = 2462;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v9 = a5;
  if ( !a5 || (_DWORD)v6 == -1 )
  {
    return 3221225485LL;
  }
  *a5 = 0LL;
  if ( !a1[396] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2483;
  }
  v10 = *(_QWORD *)(a1[396] + 112LL);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2493;
    return 3221225485LL;
  }
  v22 = a4;
  v11 = 0LL;
  v23 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v22);
  v20 = retaddr;
  v21 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v20);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v25, v10);
  v12 = *(_QWORD *)(v10 + 40);
  if ( v12 == v10 + 40 )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = v12 - 152;
    if ( !v12 )
    {
      v13 = 0LL;
    }
  }
  while ( 1 )
  {
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v20);
    v21 = v13;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v20);
    v15 = 0LL;
    if ( !v13 )
    {
      goto LABEL_15;
    }
    if ( *(_DWORD *)(v13 + 180) == (_DWORD)v6 )
    {
      break;
    }
    v19 = *(_QWORD *)(v13 + 152);
    if ( v19 == v10 + 40 )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = v19 - 152;
      if ( !v19 )
      {
        v13 = 0LL;
      }
    }
  }
  if ( v26 && *(_DWORD *)(v13 + 280) != 1 )
  {
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v20);
    v13 = *(_QWORD *)(v13 + 296);
    v20 = retaddr;
    v21 = v13;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v20);
  }
  if ( !v13 )
  {
LABEL_15:
    v16 = WdLogNewEntry5_WdTrace(v14, v15);
    v17 = -1073741275;
    *(_QWORD *)(v16 + 24) = (unsigned int)v6;
    *(_QWORD *)(v16 + 32) = v10;
    WdLogGlobalForLineNumber = 3140;
    goto LABEL_16;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v22);
  v23 = v13;
  v11 = (struct HDXGMONITOR__ *)v13;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v22);
  v17 = 0;
LABEL_16:
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v25);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v20);
  if ( v17 == -1073741275 )
  {
    WdLogSingleEntry2(7LL, (unsigned int)v6, v10);
    WdLogGlobalForLineNumber = 2508;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v22);
    return 3221226021LL;
  }
  else
  {
    if ( !v11 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2520;
    }
    v23 = 0LL;
    if ( !v11 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 733;
    }
    *v9 = v11;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v22);
    return 0LL;
  }
}
