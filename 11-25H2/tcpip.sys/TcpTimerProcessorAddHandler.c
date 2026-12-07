/*
 * XREFs of TcpTimerProcessorAddHandler
 * Callers:
 *     TcpProcessorAddHandler
 * Callees:
 *     TcpInitializeTimer
 *     WPP_SF_d
 */

__int64 __fastcall TcpTimerProcessorAddHandler(int ProcIndex, int a2)
{
  __int64 v2; // rbx

  v2 = (unsigned int)ProcIndex;
  switch ( a2 )
  {
    case 0:
      return 0LL;
    case 1:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids, ProcIndex);
      }
      TcpInitializeTimer((PKSPIN_LOCK)TimerTable + 30 * v2, v2);
      return 0LL;
    case 2:
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids, a2);
  }
  return 3221225485LL;
}
