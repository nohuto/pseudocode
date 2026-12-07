/*
 * XREFs of DxgkHandleForceProjectionMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorDestroySimulatedMonitor@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetMonitorType@@YAJPEAUHDXGMONITOR__@@PEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkInvalidateMonitorConnections
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkHandleForceProjectionMonitor(struct _LUID a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r13
  unsigned int v11; // eax
  unsigned int v12; // r12d
  unsigned int v13; // r15d
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v15; // rax
  DXGADAPTER *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  bool v19; // zf
  int v20; // r8d
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  int IsTargetForceable; // eax
  signed int v25; // esi
  int MonitorHandle; // eax
  __int64 v27; // r9
  struct HDXGMONITOR__ *v28; // r13
  int MonitorType; // eax
  void *v30; // r8
  int SimulatedMonitor; // eax
  int v32; // eax
  struct HDXGMONITOR__ **v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  bool v36; // [rsp+50h] [rbp-B0h] BYREF
  signed int v37; // [rsp+54h] [rbp-ACh] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h]
  char v40; // [rsp+68h] [rbp-98h]
  unsigned int v41; // [rsp+70h] [rbp-90h]
  struct HDXGMONITOR__ *v42; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v43; // [rsp+80h] [rbp-80h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v44; // [rsp+88h] [rbp-78h]
  unsigned __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-60h]
  char v47[8]; // [rsp+A8h] [rbp-58h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v48; // [rsp+B0h] [rbp-50h]
  _BYTE v49[144]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = a2;
  v5 = a4;
  v7 = a3;
  v42 = (struct HDXGMONITOR__ *)a1;
  v41 = a2;
  v47[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v47, 0LL, 0x29u, 0);
  v38 = -1;
  v44 = v48;
  v39 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v40 = 1;
    v38 = 2179;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerEnter, v9, 2179);
    }
  }
  else
  {
    v40 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 2179);
  v10 = v4;
  v46 = v4;
  WdLogSingleEntry5(4LL, v7, v4, v5, SHIDWORD(v42), a1.LowPart);
  WdLogGlobalForLineNumber = 1978;
  v11 = (unsigned int)v7 >> 31;
  v12 = v7 & 0x7FFFFFFF;
  v43 = v11;
  if ( v12 > 2 )
  {
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 1988;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified an invalid force projection monitor action %I64u.",
      v12,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_55:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    v19 = v40 == 0;
LABEL_56:
    if ( !v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v38);
    }
    LODWORD(v21) = -1073741811;
    goto LABEL_60;
  }
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == 1 )
    {
      v13 = 3;
    }
    else
    {
      if ( (_DWORD)v5 != 2 )
      {
        WdLogSingleEntry1(2LL, v5);
        WdLogGlobalForLineNumber = 2002;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Caller specified an invalid force projection monitor type %I64u.",
          v5,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_55;
      }
      v13 = 4;
    }
  }
  else
  {
    v13 = 2;
  }
  v45 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v15 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, &v45);
  v16 = v15;
  if ( !v15 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2016;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    v19 = v40 == 0;
    goto LABEL_56;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v49, v15, 0LL);
  v21 = (int)COREADAPTERACCESS::AcquireExclusive((__int64)v49, v20 + 1, v20);
  DXGADAPTER::ReleaseReference(v16);
  if ( (int)v21 >= 0 )
  {
    v36 = 0;
    IsTargetForceable = DmmIsTargetForceable((__int64)v16, v4, &v36, 0);
    LODWORD(v21) = IsTargetForceable;
    if ( IsTargetForceable >= 0 && !v36 )
    {
      WdLogSingleEntry2(4LL, v4, (__int64)v16);
      v37 = 0;
      LODWORD(v21) = -1073741811;
      WdLogGlobalForLineNumber = 2047;
LABEL_51:
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v49);
      if ( (_BYTE)v43 )
      {
        v32 = DxgkInvalidateMonitorConnections(1LL);
        if ( v32 < 0 )
        {
          WdLogSingleEntry1(3LL, v32);
          WdLogGlobalForLineNumber = 2171;
        }
      }
      goto LABEL_17;
    }
    v25 = 0;
    v37 = 0;
    if ( IsTargetForceable < 0 )
    {
      goto LABEL_51;
    }
    v42 = 0LL;
    MonitorHandle = MonitorGetMonitorHandle(v16, (unsigned int)v4, 0, DxgkHandleForceProjectionMonitor, &v42);
    LODWORD(v21) = MonitorHandle;
    if ( MonitorHandle < 0 )
    {
      if ( MonitorHandle != -1073741275 )
      {
        goto LABEL_51;
      }
      LODWORD(v21) = 0;
      if ( v42 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2083;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"hOldMonitor == NULL", 2083LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v28 = v42;
      MonitorType = MonitorGetMonitorType(v42, (enum _DMM_VIDPN_MONITOR_TYPE *)&v37);
      v25 = v37;
      LODWORD(v21) = MonitorType;
      if ( MonitorType >= 0 && !v37 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2072;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(!NT_SUCCESS(ntStatus)) || (OldMonitorType != DMM_VMT_UNINITIALIZED)",
          2072LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)MonitorReleaseMonitorHandle(v16, v28, v30) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2077;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_ntStatus)", 2077LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (int)v21 < 0 )
      {
        goto LABEL_51;
      }
      v10 = v46;
    }
    if ( v12 == 2 )
    {
      goto LABEL_51;
    }
    if ( !v12 )
    {
      if ( v25 && (v25 != 1 || v13 == 4) && v25 != 5 && (int)v13 >= v25 )
      {
        WdLogSingleEntry2(2LL, v13, v25);
        WdLogGlobalForLineNumber = 2130;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The new force porjection monitor type %I64u has lower priority than old one %I64u.\n",
          v13,
          v25,
          0LL,
          0LL,
          0LL);
        goto LABEL_51;
      }
      SimulatedMonitor = MonitorCreateSimulatedMonitor((__int64)v16, v41, v13, v27, (__int64)v34, 0, v35, (GUID *)v44);
LABEL_50:
      LODWORD(v21) = SimulatedMonitor;
      goto LABEL_51;
    }
    if ( v25 )
    {
      if ( v13 == v25 )
      {
        SimulatedMonitor = MonitorDestroySimulatedMonitor((PERESOURCE *)v16, v41, (GUID *)v44);
        goto LABEL_50;
      }
      WdLogSingleEntry2(3LL, v13, v25);
      WdLogGlobalForLineNumber = 2147;
    }
    else
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 2139;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified traget %I64u does not have any monitor connected.\n",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    LODWORD(v21) = -1073741811;
    goto LABEL_51;
  }
  WdLogSingleEntry2(3LL, (__int64)v16, v21);
  WdLogGlobalForLineNumber = 2031;
LABEL_17:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
  if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v38);
  }
LABEL_60:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v47);
  return (unsigned int)v21;
}
