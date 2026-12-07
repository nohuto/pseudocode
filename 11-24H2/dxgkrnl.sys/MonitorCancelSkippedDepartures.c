/*
 * XREFs of ?MonitorCancelSkippedDepartures@@YAJPEAXI@Z
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ?_CancelSkippedDepartures@MONITOR_MGR@@QEAAJI@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorCancelSkippedDepartures(PERESOURCE *this, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  PERESOURCE v5; // rax
  MONITOR_MGR *Blink; // rcx

  v2 = (unsigned int)a2;
  v4 = WdLogNewEntry5_WdTrace(this, a2);
  *(_QWORD *)(v4 + 24) = v2;
  *(_QWORD *)(v4 + 32) = this;
  WdLogGlobalForLineNumber = 968;
  if ( !this || (_DWORD)v2 == -1 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 986;
  }
  v5 = this[396];
  if ( !v5 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 990;
    return 3221225485LL;
  }
  Blink = (MONITOR_MGR *)v5[1].SystemResourcesList.Blink;
  if ( !Blink )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 1003;
    return 3221225485LL;
  }
  return MONITOR_MGR::_CancelSkippedDepartures(Blink, v2);
}
