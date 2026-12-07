/*
 * XREFs of UdpStopOffloadModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopOffloadModule()
{
  __int64 result; // rax

  result = NetioShutdownWorkQueue((__int64)&unk_14022D6A0);
  UdpStartedModules &= ~0x200uLL;
  return result;
}
