/*
 * XREFs of ?_GetMonitorNativeFlags@DXGMONITOR@@QEBAJPEAE00@Z
 * Callers:
 *     ?MonitorGetNativeFlags@@YAJPEAUHDXGMONITOR__@@PEAE11@Z
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGMONITOR::_GetMonitorNativeFlags(
        DXGMONITOR *this,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        bool *a4)
{
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 478;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 479;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 480;
  }
  *a2 = *((_BYTE *)this + 176) >> 7;
  *a3 = *((_BYTE *)this + 177) & 1;
  *a4 = *(_QWORD *)(*((_QWORD *)this + 27) + 160LL) == 0LL;
  return 0LL;
}
