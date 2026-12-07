/*
 * XREFs of ?SessionCleanup@DesktopRecalc@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DesktopRecalc::SessionCleanup(DesktopRecalc *this)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rbx
  CMonitorTopology *v3; // rcx
  CMonitorTopology *v4; // rcx

  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    CRapidHpdInfo::Delete(3LL);
  }
  UserSessionState = W32GetUserSessionState(v1);
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = *(CMonitorTopology **)(UserSessionState + 58760);
    if ( v3 )
    {
      CMonitorTopology::Release(v3);
      *(_QWORD *)(UserSessionState + 58760) = 0LL;
    }
  }
  else
  {
    v4 = *(CMonitorTopology **)(UserSessionState + 58720);
    if ( v4 )
    {
      CMonitorTopology::Release(v4);
    }
  }
}
