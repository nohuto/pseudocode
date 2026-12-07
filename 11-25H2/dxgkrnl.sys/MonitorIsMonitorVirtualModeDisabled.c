/*
 * XREFs of ?MonitorIsMonitorVirtualModeDisabled@@YAJPEAXIPEAE@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsMonitorVirtualModeDisabled(_QWORD *a1, unsigned int a2, unsigned __int8 *a3)
{
  unsigned __int8 v6; // di
  MONITOR_MGR *v7; // r10
  __int64 v8; // rbx
  __int64 v9; // rax
  struct DXGMONITOR *v11; // rdx
  void *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  if ( !a1 || a2 == -1 || !a3 )
  {
    return 3221225485LL;
  }
  v6 = 1;
  if ( !a1[396] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 854;
  }
  if ( *(_QWORD *)(a1[396] + 112LL) )
  {
    v13 = 0LL;
    v12 = retaddr;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v12);
    MONITOR_MGR::_GetMonitorInstance(v7, a2, 1, (struct MONITOR_REF_ACCESSOR *)&v12);
    v8 = v13;
    v14 = v13;
    if ( v13 )
    {
      MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v13 + 40));
    }
    v15[0] = retaddr;
    v9 = 2LL;
    do
    {
      v15[1] = v8;
      --v9;
    }
    while ( v9 );
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v15);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v12);
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 863;
    CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v14, v11);
    v8 = v14;
  }
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 280) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5407;
    }
    if ( !*(_DWORD *)(*(_QWORD *)(v8 + 240) + 16LL) && (*(_BYTE *)(v8 + 176) & 0x40) == 0 )
    {
      v6 = 0;
    }
    *a3 = v6;
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v8 + 40));
    v14 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v15);
    if ( v14 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v14 + 40));
    }
    return 0LL;
  }
  else
  {
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v15);
    if ( v14 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v14 + 40));
    }
    return 3221225664LL;
  }
}
