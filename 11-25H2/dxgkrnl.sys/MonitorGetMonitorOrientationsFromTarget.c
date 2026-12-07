/*
 * XREFs of ?MonitorGetMonitorOrientationsFromTarget@@YAJPEAXIPEAK1@Z
 * Callers:
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetMonitorOrientationsFromTarget(_QWORD *a1, __int64 a2, unsigned int *a3, unsigned int *a4)
{
  unsigned int v5; // edi
  MONITOR_MGR *v7; // r10
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // eax
  struct DXGMONITOR *v12; // rdx
  void *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  v5 = a2;
  if ( !a1 || (_DWORD)a2 == -1 )
  {
    return 3221225485LL;
  }
  if ( !a1[396] )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 854;
  }
  if ( *(_QWORD *)(a1[396] + 112LL) )
  {
    v14 = 0LL;
    v13 = retaddr;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v13);
    MONITOR_MGR::_GetMonitorInstance(v7, v5, 1, (struct MONITOR_REF_ACCESSOR *)&v13);
    v8 = v14;
    v15 = v14;
    if ( v14 )
    {
      MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v14 + 40));
    }
    v16[0] = retaddr;
    v9 = 2LL;
    do
    {
      v16[1] = v8;
      --v9;
    }
    while ( v9 );
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v16);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v13);
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 863;
    CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v15, v12);
    v8 = v15;
  }
  if ( v8 )
  {
    if ( a3 )
    {
      v10 = 0;
      if ( *(_DWORD *)(v8 + 312) != *(_DWORD *)(v8 + 304) )
      {
        v10 = *(_DWORD *)(v8 + 312);
      }
      *a3 = v10;
    }
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v8 + 40));
    v15 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v16);
    if ( v15 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v15 + 40));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 2775;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v16);
    if ( v15 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v15 + 40));
    }
    return 3221226021LL;
  }
}
