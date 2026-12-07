/*
 * XREFs of ?OnKeyEvent@CAsyncKeyEventMonitor@@QEAAXXZ
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     ?ReportGetAsyncKeyStateAnomaly@CAsyncKeyEventMonitor@@AEAAXK@Z
 */

void __fastcall CAsyncKeyEventMonitor::OnKeyEvent(CAsyncKeyEventMonitor *this)
{
  __int64 v2; // r8

  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  if ( *(_DWORD *)this && *((_BYTE *)this + 88) )
  {
    CAsyncKeyEventMonitor::ReportGetAsyncKeyStateAnomaly(
      this,
      ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)this,
      v2);
  }
  *((_BYTE *)this + 88) = 0;
  *(_DWORD *)this = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
}
