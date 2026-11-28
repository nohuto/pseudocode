/*
 * XREFs of RawStartConfigModule @ 0x14015A050
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1401B4B88 (InetStartNsiProvider.c)
 */

__int64 RawStartConfigModule()
{
  __int64 result; // rax

  result = InetStartNsiProvider(RawInetTransport, &RawNsiInterfaceDispatch);
  if ( (int)result >= 0 )
    RawStartedModules |= 0x20uLL;
  return result;
}
