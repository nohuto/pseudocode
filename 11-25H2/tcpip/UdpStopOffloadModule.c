/*
 * XREFs of UdpStopOffloadModule @ 0x1401571A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopOffloadModule()
{
  __int64 result; // rax

  result = NetioShutdownWorkQueue(&unk_14022D6A0);
  UdpStartedModules &= ~0x200uLL;
  return result;
}
