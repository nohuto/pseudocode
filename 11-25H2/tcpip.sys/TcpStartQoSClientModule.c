/*
 * XREFs of TcpStartQoSClientModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS
 *     WPP_SF_d
 */

__int64 TcpStartQoSClientModule()
{
  NTSTATUS started; // ebx

  started = InetStartQoS((char *)&TcpInetTransport);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_2c453fbfc5763dc237c2c5ccf45096a8_Traceguids, started);
    }
  }
  else
  {
    TcpStartedModules |= 0x100000uLL;
  }
  return (unsigned int)started;
}
