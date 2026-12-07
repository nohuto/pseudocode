/*
 * XREFs of ?GetAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAdditionalTiming@MonitorModes@DxgMonitor@@QEAAJPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DpiGetDxgAdapter
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITOR_INTERFACE_V2_IMPL::GetAdditionalTiming(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        struct _DXGK_TARGETMODE_DETAIL_TIMING **a4)
{
  __int64 v5; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  DXGADAPTER *DxgAdapter; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  MONITOR_MGR *v14; // rbx
  int MonitorInstance; // eax
  unsigned int AdditionalTiming; // edi
  __int64 v17; // rbx
  _ERESOURCE *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  void *v28; // [rsp+20h] [rbp-30h] BYREF
  __int64 v29; // [rsp+28h] [rbp-28h]
  int v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h]
  char v32; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]

  v30 = -1;
  v5 = a2;
  v31 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 7059;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7059);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 7059);
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8);
  v10[3] = a1;
  v10[4] = v5;
  v10[5] = a3;
  v10[6] = a4;
  WdLogGlobalForLineNumber = 2137;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 2145;
    goto LABEL_22;
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 2152;
LABEL_22:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v30);
    }
    return 3221225485LL;
  }
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  v12 = (__int64)DxgAdapter;
  if ( DxgAdapter )
  {
    if ( DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) )
    {
      v13 = *(_QWORD *)(v12 + 3168);
      if ( v13 )
      {
        v14 = *(MONITOR_MGR **)(v13 + 112);
        if ( v14 )
        {
          v28 = retaddr;
          v29 = 0LL;
          MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v28);
          MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v14, v5, 0, (struct MONITOR_REF_ACCESSOR *)&v28);
          AdditionalTiming = MonitorInstance;
          if ( MonitorInstance == -1073741275 )
          {
            WdLogSingleEntry2(7LL, v5, (__int64)v14);
            WdLogGlobalForLineNumber = 2214;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v28);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
            if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v30);
            }
            return 3221226021LL;
          }
          else
          {
            if ( MonitorInstance < 0 )
            {
              WdLogSingleEntry2(2LL, v5, (__int64)v14);
              WdLogGlobalForLineNumber = 2220;
            }
            else
            {
              v17 = v29;
              if ( !v29 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2225;
              }
              v18 = *(_ERESOURCE **)(v17 + 232);
              if ( v18 )
              {
                MonitorResourceLock::AcquireExclusive(v18);
              }
              AdditionalTiming = DxgMonitor::MonitorModes::_GetAdditionalTiming((DxgMonitor::MonitorModes *)v18, a3, a4);
              if ( v18 )
              {
                ExReleaseResourceLite(v18);
                KeLeaveCriticalRegion();
              }
            }
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v28);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
            if ( v32 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v30);
              }
            }
            return AdditionalTiming;
          }
        }
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 2200;
      }
      else
      {
        WdLogSingleEntry1(2LL, a1);
        WdLogGlobalForLineNumber = 2187;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2176;
    }
    goto LABEL_22;
  }
  WdLogSingleEntry1(2LL, a1);
  WdLogGlobalForLineNumber = 2165;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v30);
  }
  return 3223191554LL;
}
