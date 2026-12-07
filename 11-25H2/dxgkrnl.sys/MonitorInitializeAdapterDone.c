/*
 * XREFs of ?MonitorInitializeAdapterDone@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?_OnAdapterInitializationDone@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorInitializeAdapterDone(PERESOURCE *this, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  __int64 result; // rax
  MONITOR_MGR *v5; // rcx

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  WdLogGlobalForLineNumber = 364;
  if ( !this )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 382;
  }
  result = (__int64)this[396];
  if ( result )
  {
    v5 = *(MONITOR_MGR **)(result + 112);
    if ( !v5 )
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 402;
      return 3221225485LL;
    }
    return MONITOR_MGR::_OnAdapterInitializationDone(v5, a2);
  }
  return result;
}
