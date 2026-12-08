/*
 * XREFs of ?CleanupMonitorRestartTimer@CMonitorManager@@AEAAXXZ
 * Callers:
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 *     ?Shutdown@CMonitorManager@@QEAAXXZ
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     WPP_SF_q
 */

void __fastcall CMonitorManager::CleanupMonitorRestartTimer(CMonitorManager *this)
{
  _TP_TIMER *v2; // rdi
  LPCRITICAL_SECTION v3[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x39u, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, this);
  }
  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v3, (struct _RTL_CRITICAL_SECTION *)((char *)this + 256));
  v2 = (_TP_TIMER *)*((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = 0LL;
  ATL::CCritSecLock::~CCritSecLock(v3);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x3Au, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, this);
    }
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(v2);
  }
}
