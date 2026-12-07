/*
 * XREFs of ?_CreateMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJPEBUDMMMONITORSOURCEMODE@12@PEAPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callers:
 *     ?_AcquireFirstModeInfo@MonitorModes@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?_AcquirePreferredModeInfo@MonitorModes@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?_GetNextMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU3@@Z
 *     ?CreateNewModeInfo@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_CreateMonitorModeEnumerator(
        DxgMonitor::MonitorModes *this,
        const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *a2,
        struct _D3DKMDT_MONITOR_SOURCE_MODE **a3)
{
  char *v6; // rax
  char *v7; // rdx
  __int64 result; // rax
  int v9; // ecx
  DxgMonitor::MonitorModes **v10; // r8
  DxgMonitor::MonitorModes *v11; // rax

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2109;
  }
  v6 = (char *)operator new(0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    if ( a2 )
    {
      *(_OWORD *)v6 = *(_OWORD *)a2;
      *((_OWORD *)v6 + 1) = *((_OWORD *)a2 + 1);
      *((_OWORD *)v6 + 2) = *((_OWORD *)a2 + 2);
      *((_OWORD *)v6 + 3) = *((_OWORD *)a2 + 3);
      *((_OWORD *)v6 + 4) = *((_OWORD *)a2 + 4);
      *((_OWORD *)v6 + 5) = *((_OWORD *)a2 + 5);
    }
    else
    {
      v9 = *((_DWORD *)this + 31);
      *((_DWORD *)this + 31) = v9 + 1;
      *((_DWORD *)v6 + 22) = 0;
      *((_DWORD *)v6 + 2) = 0;
      *(_QWORD *)(v6 + 12) = -1LL;
      *(_QWORD *)(v6 + 20) = -1LL;
      *(_QWORD *)(v6 + 28) = -1LL;
      *((_QWORD *)v6 + 6) = 0xFFFFFFFFLL;
      *(_DWORD *)v6 = v9;
      *((_DWORD *)v6 + 14) = 8;
    }
    *((_QWORD *)v6 + 14) = a2;
    v10 = (DxgMonitor::MonitorModes **)*((_QWORD *)this + 20);
    v11 = (DxgMonitor::MonitorModes *)(v6 + 96);
    if ( *v10 != (DxgMonitor::MonitorModes *)((char *)this + 152) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v11 = (char *)this + 152;
    *((_QWORD *)v7 + 13) = v10;
    *v10 = v11;
    *((_QWORD *)this + 20) = v11;
    result = 0LL;
    *a3 = (struct _D3DKMDT_MONITOR_SOURCE_MODE *)v7;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 2119;
  }
  return result;
}
