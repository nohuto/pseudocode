/*
 * XREFs of TcpTimerProcessorAddHandler @ 0x1401511DC
 * Callers:
 *     TcpProcessorAddHandler @ 0x14014C814 (TcpProcessorAddHandler.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     TcpInitializeTimer @ 0x140150E28 (TcpInitializeTimer.c)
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
          ProcIndex);
      }
      TcpInitializeTimer((PKSPIN_LOCK)TimerTable + 30 * v2, v2);
      return 0LL;
    case 2:
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids, a2);
  }
  return 3221225485LL;
}
