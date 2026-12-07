/*
 * XREFs of ?StopIfRunning@CMonitor@@QEAAXXZ
 * Callers:
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 *     ?Shutdown@CMonitorManager@@QEAAXXZ
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?Stop@CMonitor@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMonitor::StopIfRunning(CMonitor *this)
{
  LPCRITICAL_SECTION v2[3]; // [rsp+20h] [rbp-18h] BYREF

  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v2, (struct _RTL_CRITICAL_SECTION *)((char *)this + 32));
  if ( *((_DWORD *)this + 18) == 3 )
  {
    CMonitor::Stop(this);
  }
  ATL::CCritSecLock::~CCritSecLock(v2);
}
