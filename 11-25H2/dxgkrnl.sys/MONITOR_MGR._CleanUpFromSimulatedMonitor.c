/*
 * XREFs of ?_CleanUpFromSimulatedMonitor@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorCleanUpFromSimulatedMonitor@@YAXPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 */

void __fastcall MONITOR_MGR::_CleanUpFromSimulatedMonitor(MONITOR_MGR *this, GUID *a2)
{
  int v4; // ebp
  MONITOR_MGR *v5; // rax
  char *v6; // rdi
  int v7; // edx
  MONITOR_MGR *v8; // rax
  char v9; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v9, (__int64)this);
  v5 = (MONITOR_MGR *)*((_QWORD *)this + 5);
  if ( v5 == (MONITOR_MGR *)((char *)this + 40) )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (char *)v5 - 152;
    if ( !v5 )
    {
      v6 = 0LL;
    }
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v9);
  if ( !v6 )
  {
    goto LABEL_14;
  }
  do
  {
    MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v6 + 40));
    v7 = v4 + 1;
    if ( *((_DWORD *)v6 + 71) != 5 )
    {
      v7 = v4;
    }
    v4 = v7;
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v6 + 40));
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v9, (__int64)this);
    v8 = (MONITOR_MGR *)*((_QWORD *)v6 + 19);
    if ( v8 == (MONITOR_MGR *)((char *)this + 40) )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = (char *)v8 - 152;
      if ( !v8 )
      {
        v6 = 0LL;
      }
    }
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v9);
  }
  while ( v6 );
  if ( !v4 )
  {
LABEL_14:
    MONITOR_MGR::_EnableDisableMonitor((__int64)this, 0xFFFFFFFF, 1, 8, 0LL, a2, 0LL);
  }
}
