/*
 * XREFs of ?_CreateAndInsertMonitorEventHandler@MONITOR_MGR@@QEAAJP6AJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z0PEAPEAUHDXGMONITOREVENT__@@@Z
 * Callers:
 *     ?MonitorRegisterMonitorEventCallback@@YAJPEAVADAPTER_DISPLAY@@P6AJPEAXI1W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z1PEAPEAUHDXGMONITOREVENT__@@@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall MONITOR_MGR::_CreateAndInsertMonitorEventHandler(
        MONITOR_MGR *this,
        int (__high *a2)(void *, unsigned int, void *, enum MONITOR_EVENT, unsigned __int64, enum _DMM_VIDPN_MONITOR_TYPE, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *, unsigned __int8),
        void *a3,
        struct HDXGMONITOREVENT__ **a4)
{
  MONITOR_MGR *v6; // rax
  MONITOR_MGR *v7; // rbx
  __int64 result; // rax
  MONITOR_MGR **v9; // rcx
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL, a2);
    WdLogGlobalForLineNumber = 3639;
  }
  *a4 = 0LL;
  v6 = (MONITOR_MGR *)operator new(0x20uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 2) = &VIDPN_MGR::_MonitorEventHandler;
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v10, (MONITOR_MGR *)((char *)this + 216));
    v9 = (MONITOR_MGR **)*((_QWORD *)this + 10);
    if ( *v9 != (MONITOR_MGR *)((char *)this + 72) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v7 + 1) = v9;
    *(_QWORD *)v7 = (char *)this + 72;
    *v9 = v7;
    *((_QWORD *)this + 10) = v7;
    *a4 = v7;
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v10);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 3652;
  }
  return result;
}
