/*
 * XREFs of ?AcquireFirstDescriptorInfo@DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_D3DKMDT_MONITOR_DESCRIPTOR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1?$RESOURCE_LOCK@VMonitorModes@DxgMonitor@@@@QEAA@XZ
 *     ?_GetFirstMonitorDescriptorEnumerator@MonitorDescriptorState@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_DESCRIPTOR@@@Z
 *     ?_GetMonitorFromHandle@MONITOR_MGR@@SAJPEAUHDXGMONITOR__@@AEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL::AcquireFirstDescriptorInfo(
        struct D3DKMDT_HMONITORDESCRIPTORSET__ *const a1,
        const struct _D3DKMDT_MONITOR_DESCRIPTOR **a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  int MonitorFromHandle; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  _ERESOURCE *v15; // rbx
  unsigned int FirstMonitorDescriptorEnumerator; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  _BYTE v19[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h]
  int v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  char v23; // [rsp+40h] [rbp-10h]
  _ERESOURCE *v24; // [rsp+60h] [rbp+10h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 7028;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 7028);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 7028);
  v7 = WdLogNewEntry5_WdTrace(v6, v5);
  *(_QWORD *)(v7 + 24) = a1;
  *(_QWORD *)(v7 + 32) = a2;
  WdLogGlobalForLineNumber = 1317;
  if ( a2 )
  {
    *a2 = 0LL;
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v19, 0LL);
    MonitorFromHandle = MONITOR_MGR::_GetMonitorFromHandle(
                          (struct HDXGMONITOR__ *)a1,
                          (struct MONITOR_REF_ACCESSOR *)v19);
    if ( MonitorFromHandle == -1073741816 )
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 1345;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v21);
      }
      return 3223192362LL;
    }
    else
    {
      if ( MonitorFromHandle < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1356;
      }
      v14 = v20;
      if ( !v20 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1357;
      }
      v15 = *(_ERESOURCE **)(v14 + 216);
      v24 = v15;
      if ( v15 )
      {
        MonitorResourceLock::AcquireExclusive(v15);
      }
      FirstMonitorDescriptorEnumerator = DxgMonitor::MonitorDescriptorState::_GetFirstMonitorDescriptorEnumerator(
                                           (DxgMonitor::MonitorDescriptorState *)v15,
                                           a2);
      RESOURCE_LOCK<DxgMonitor::MonitorModes>::~RESOURCE_LOCK<DxgMonitor::MonitorModes>(&v24);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
      }
      return FirstMonitorDescriptorEnumerator;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)a1);
    WdLogGlobalForLineNumber = 1329;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v21);
      }
    }
    return 3221225485LL;
  }
}
