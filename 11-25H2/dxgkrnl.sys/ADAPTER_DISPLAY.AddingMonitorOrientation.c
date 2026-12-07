/*
 * XREFs of ?AddingMonitorOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W42@I@Z
 * Callers:
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall ADAPTER_DISPLAY::AddingMonitorOrientation(
        ADAPTER_DISPLAY *this,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  char v5; // si
  MONITOR_MGR *v6; // r10
  __int64 v7; // rbx
  __int64 v8; // rax
  char v9; // di
  struct DXGMONITOR *v11; // rdx
  void *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  v3 = *((_QWORD *)this + 2);
  v5 = a2;
  if ( !v3 || a3 == -1 )
  {
LABEL_14:
    v9 = 0;
    return ((v9 + v5 - 1) & 3u) + 1;
  }
  if ( !*(_QWORD *)(v3 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 854;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v3 + 3168) + 112LL) )
  {
    v13 = 0LL;
    v12 = retaddr;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v12);
    MONITOR_MGR::_GetMonitorInstance(v6, a3, 1, (struct MONITOR_REF_ACCESSOR *)&v12);
    v7 = v13;
    v14 = v13;
    if ( v13 )
    {
      MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v13 + 40));
    }
    v15[0] = retaddr;
    v8 = 2LL;
    do
    {
      v15[1] = v7;
      --v8;
    }
    while ( v8 );
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v15);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v12);
  }
  else
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 863;
    CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v14, v11);
    v7 = v14;
  }
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 2775;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v15);
    if ( v14 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v14 + 40));
    }
    goto LABEL_14;
  }
  v9 = 0;
  if ( *(_DWORD *)(v7 + 312) != *(_DWORD *)(v7 + 304) )
  {
    v9 = *(_DWORD *)(v7 + 312);
  }
  MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v7 + 40));
  v14 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v15);
  if ( v14 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v14 + 40));
  }
  return ((v9 + v5 - 1) & 3u) + 1;
}
