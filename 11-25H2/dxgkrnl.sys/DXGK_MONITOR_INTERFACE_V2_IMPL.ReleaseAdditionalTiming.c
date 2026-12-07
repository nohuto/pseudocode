/*
 * XREFs of ?ReleaseAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEBU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1?$RESOURCE_LOCK@VMonitorModes@DxgMonitor@@@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DpiGetDxgAdapter
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITOR_INTERFACE_V2_IMPL::ReleaseAdditionalTiming(
        __int64 a1,
        unsigned int a2,
        const struct _DXGK_TARGETMODE_DETAIL_TIMING *a3)
{
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  DXGADAPTER *DxgAdapter; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rax
  MONITOR_MGR *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  int MonitorInstance; // edi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  _BYTE v28[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v29; // [rsp+28h] [rbp-28h]
  int v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h]
  char v32; // [rsp+40h] [rbp-10h]
  _ERESOURCE *v33; // [rsp+70h] [rbp+20h] BYREF

  v30 = -1;
  v31 = 0LL;
  v5 = a2;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 7060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7060);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 7060);
  v8 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6);
  v8[3] = a3;
  v8[4] = a1;
  v8[5] = v5;
  WdLogGlobalForLineNumber = 2272;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 2280;
LABEL_18:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v30);
      }
    }
    return 3221225485LL;
  }
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  v10 = (__int64)DxgAdapter;
  if ( DxgAdapter )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2304;
      goto LABEL_18;
    }
    v14 = *(_QWORD *)(v10 + 3168);
    if ( !v14 )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2315;
      goto LABEL_18;
    }
    v15 = *(MONITOR_MGR **)(v14 + 112);
    if ( !v15 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 2328;
      goto LABEL_18;
    }
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v28, 0LL);
    MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v15, v5, 0, (struct MONITOR_REF_ACCESSOR *)v28);
    if ( MonitorInstance == -1073741275 )
    {
      WdLogSingleEntry2(7LL, v5, (__int64)v15);
      WdLogGlobalForLineNumber = 2342;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v28);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v30);
      }
      return 3221226021LL;
    }
    else if ( MonitorInstance >= 0 )
    {
      v23 = v29;
      if ( !v29 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2353;
      }
      v24 = *(_QWORD *)(v23 + 232);
      v33 = (_ERESOURCE *)v24;
      if ( v24 )
      {
        MonitorResourceLock::AcquireExclusive((PERESOURCE)v24);
      }
      v25 = *(_DWORD *)(v24 + 224);
      if ( v25 )
      {
        *(_DWORD *)(v24 + 224) = v25 - 1;
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1119;
      }
      RESOURCE_LOCK<DxgMonitor::MonitorModes>::~RESOURCE_LOCK<DxgMonitor::MonitorModes>(&v33);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v28);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v30);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry2(2LL, v5, (__int64)v15);
      WdLogGlobalForLineNumber = 2348;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v28);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v30);
      }
      return (unsigned int)MonitorInstance;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 2293;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v30);
    }
    return 3223191554LL;
  }
}
