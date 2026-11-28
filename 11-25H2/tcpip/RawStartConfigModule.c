/*
 * XREFs of RawStartConfigModule @ 0x140159E30
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1401B48A8 (InetStartNsiProvider.c)
 */

__int64 RawStartConfigModule()
{
  __int64 result; // rax

  result = InetStartNsiProvider(RawInetTransport, &RawNsiInterfaceDispatch);
  if ( (int)result >= 0 )
    RawStartedModules |= 0x20uLL;
  return result;
}
