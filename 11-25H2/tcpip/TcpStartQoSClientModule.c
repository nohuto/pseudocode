/*
 * XREFs of TcpStartQoSClientModule @ 0x140155B80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     InetStartQoS @ 0x1401B5874 (InetStartQoS.c)
 */

__int64 TcpStartQoSClientModule()
{
  int started; // ebx

  started = InetStartQoS(&TcpInetTransport);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_2c453fbfc5763dc237c2c5ccf45096a8_Traceguids,
        started);
    }
  }
  else
  {
    TcpStartedModules |= 0x100000uLL;
  }
  return (unsigned int)started;
}
