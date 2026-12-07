/*
 * XREFs of ?MonitorGetNumConnectedMonitor@@YAJPEAXPEAI@Z
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 *     ?GetNumTargetsWithMonitorObjects@VIDPN_MGR@@QEBA_KXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall MonitorGetNumConnectedMonitor(_QWORD *a1, unsigned int *a2)
{
  __int64 v4; // rax
  __int64 v6; // rax

  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2) + 24) = a1;
  WdLogGlobalForLineNumber = 504;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v4 = a1[396];
  if ( !v4 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 526;
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(v4 + 112);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 539;
    return 3221225485LL;
  }
  *a2 = *(_DWORD *)(v6 + 32);
  return 0LL;
}
