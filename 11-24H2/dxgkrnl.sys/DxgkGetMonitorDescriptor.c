/*
 * XREFs of ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 * Callers:
 *     DxgkGetMonitorDisplayId
 *     DxgkGetMonitorEdid
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorGetDisplayIDFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 *     ?MonitorGetEdidFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetMonitorDescriptor(
        struct _LUID a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned __int8 *a6)
{
  char v6; // si
  ULONG LowPart; // edi
  __int64 v8; // rbx
  __int64 v9; // r14
  int v10; // r15d
  int v11; // eax
  __int64 v12; // r13
  DXGGLOBAL *Global; // rax
  ULONG v14; // ebx
  struct DXGADAPTER *v15; // rax
  DXGADAPTER *v16; // r13
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  unsigned int v28; // r14d
  __int64 v29; // rsi
  MONITOR_MGR *v30; // rbx
  int MonitorInstance; // eax
  struct DXGMONITOR *v32; // rbx
  struct HDXGMONITOR__ *MonitorHandle; // r15
  int EdidFromMonitor; // eax
  void *v35; // r8
  unsigned int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // r8
  bool v39; // zf
  bool v40; // zf
  int DisplayIDFromMonitor; // eax
  __int64 v42; // r14
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 HighPart; // rdi
  __int64 v48; // r14
  __int64 v49; // rbx
  __int64 v50; // rsi
  char v51; // [rsp+50h] [rbp-B0h]
  int v52; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h]
  char v54; // [rsp+68h] [rbp-98h]
  unsigned int v55; // [rsp+70h] [rbp-90h]
  unsigned int v56; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v57; // [rsp+78h] [rbp-88h]
  struct _LUID v58; // [rsp+80h] [rbp-80h] BYREF
  struct _LUID v59; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall *v60)(struct _LUID, unsigned int, unsigned __int8, unsigned int, unsigned int *, unsigned __int8 *); // [rsp+90h] [rbp-70h] BYREF
  struct DXGMONITOR *v61; // [rsp+98h] [rbp-68h]
  unsigned __int8 *v62; // [rsp+A0h] [rbp-60h]
  unsigned int *v63; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v64; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v65[144]; // [rsp+C0h] [rbp-40h] BYREF

  v52 = -1;
  v6 = a3;
  LowPart = a1.LowPart;
  v63 = a5;
  v8 = a4;
  v9 = a2;
  v62 = a6;
  v57 = a4;
  v51 = a3;
  v55 = a2;
  v59 = a1;
  v53 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v54 = 1;
    v52 = 2187;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(*(_QWORD *)&a1, &EventProfilerEnter, a3, 2187);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v52, 2187);
  v58 = 0LL;
  v10 = -1073741811;
  v56 = 0;
  if ( v6 && (v8 & 0x7F) != 0 )
  {
    WdLogSingleEntry2(3LL, v8, 128LL);
    WdLogGlobalForLineNumber = 8460;
LABEL_34:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    v39 = v54 == 0;
    goto LABEL_35;
  }
  v11 = DxgkConvertLegacyQDCAdapterAndIdToActual(&v59, v9, &v58, &v56);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v64 = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    v14 = v58.LowPart;
    v15 = DXGGLOBAL::ReferenceAdapterByLuid(Global, v58, &v64);
    v16 = v15;
    if ( !v15 )
    {
      HighPart = v58.HighPart;
      WdLogSingleEntry4(2LL, v58.HighPart, v14, -1073741811LL, 0LL);
      WdLogGlobalForLineNumber = 8493;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetMonitorDescriptor function, returning 0x%I64x.",
        HighPart,
        v14,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_34;
    }
    if ( !*((_QWORD *)v15 + 396) )
    {
      DXGADAPTER::ReleaseReference(v15);
      v24 = v58.HighPart;
      WdLogSingleEntry4(2LL, v58.HighPart, v14, -1073741811LL, 1LL);
      WdLogGlobalForLineNumber = 8503;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified adapter 0x%I64x%08I64x is not a display adapter, returning 0x%I64x",
        v24,
        v14,
        -1073741811LL,
        1LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
      if ( v54 )
      {
        v40 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_41:
        if ( !v40 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v52);
        }
      }
      return (unsigned int)v10;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v65, v15, 0LL);
    DXGADAPTER::ReleaseReference(v16);
    v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v65, 0LL);
    v20 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry3(3LL, v58.HighPart, v14, v17);
      WdLogGlobalForLineNumber = 8521;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
      if ( v54 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v52);
        }
      }
      return v20;
    }
    v27 = WdLogNewEntry5_WdTrace(v19, v18);
    v28 = v56;
    v29 = v56;
    *(_QWORD *)(v27 + 24) = v56;
    *(_QWORD *)(v27 + 32) = v16;
    WdLogGlobalForLineNumber = 2462;
    if ( v28 != -1 )
    {
      if ( !*((_QWORD *)v16 + 396) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2483;
      }
      v30 = *(MONITOR_MGR **)(*((_QWORD *)v16 + 396) + 112LL);
      if ( v30 )
      {
        v61 = 0LL;
        v60 = DxgkGetMonitorDescriptor;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v60);
        MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v30, v28, 0, (struct MONITOR_REF_ACCESSOR *)&v60);
        v10 = MonitorInstance;
        if ( MonitorInstance == -1073741275 )
        {
          WdLogSingleEntry2(7LL, v29, (__int64)v30);
          WdLogGlobalForLineNumber = 2508;
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v60);
          v10 = -1073741275;
        }
        else
        {
          if ( MonitorInstance >= 0 )
          {
            v32 = v61;
            if ( !v61 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2520;
            }
            v61 = 0LL;
            MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v32);
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v60);
            if ( !MonitorHandle )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8546;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                8546LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( v51 )
            {
              EdidFromMonitor = MonitorGetEdidFromMonitor(MonitorHandle, v57, v63, v62);
              if ( EdidFromMonitor < 0 )
              {
                v48 = v55;
                v49 = v59.HighPart;
                v50 = EdidFromMonitor;
                WdLogSingleEntry5(2LL, v59.HighPart, LowPart, v55, EdidFromMonitor, 1LL);
                WdLogGlobalForLineNumber = 8562;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to get monitor EDID from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
                  v49,
                  LowPart,
                  v48,
                  v50,
                  1LL);
              }
              v36 = 0;
            }
            else
            {
              DisplayIDFromMonitor = MonitorGetDisplayIDFromMonitor(MonitorHandle, v57, v63, v62);
              v36 = DisplayIDFromMonitor;
              if ( (int)(DisplayIDFromMonitor + 0x80000000) >= 0 && DisplayIDFromMonitor != -1073741789 )
              {
                WdLogSingleEntry4(3LL, v59.HighPart, LowPart, v55, DisplayIDFromMonitor);
                WdLogGlobalForLineNumber = 8581;
              }
            }
            if ( (int)MonitorReleaseMonitorHandle(v16, MonitorHandle, v35) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8591;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"NT_SUCCESS(Status2)",
                8591LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
            if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v52);
            }
            return v36;
          }
          WdLogSingleEntry2(2LL, v29, (__int64)v30);
          WdLogGlobalForLineNumber = 2515;
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v60);
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)v16);
        WdLogGlobalForLineNumber = 2493;
      }
    }
    v42 = v55;
    v43 = v59.HighPart;
    WdLogSingleEntry5(2LL, v59.HighPart, LowPart, v55, v10, 0LL);
    WdLogGlobalForLineNumber = 8542;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get connected monitor from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
      v43,
      LowPart,
      v42,
      v10,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    v39 = v54 == 0;
LABEL_35:
    if ( !v39 )
    {
      v40 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_41;
    }
    return (unsigned int)v10;
  }
  v44 = v59.HighPart;
  WdLogSingleEntry4(2LL, v59.HighPart, LowPart, v9, v11);
  WdLogGlobalForLineNumber = 8477;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get adapter LUID from LUID (0x%I64x%08I64x), target ID 0x%I64x (Status = 0x%I64x).",
    v44,
    LowPart,
    v9,
    v12,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
  if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v52);
  }
  return (unsigned int)v12;
}
