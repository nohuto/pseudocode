/*
 * XREFs of UdpStopOffloadModule @ 0x1401573C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopOffloadModule()
{
  __int64 result; // rax

  result = NetioShutdownWorkQueue(&unk_14022D728);
  UdpStartedModules &= ~0x200uLL;
  return result;
}
