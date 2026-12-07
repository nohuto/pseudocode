/*
 * XREFs of InetStopStackModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopStackModule()
{
  __int64 result; // rax

  if ( InetNscb )
  {
    result = NetioFreeStackBlock((__int64)InetNscb, 1112763977LL);
  }
  InetStartedModules &= ~4uLL;
  return result;
}
