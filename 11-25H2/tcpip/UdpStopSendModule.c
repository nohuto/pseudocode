/*
 * XREFs of UdpStopSendModule @ 0x140158C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_14022D6F0);
  result = NetioFreeNetBufferMdlAndDataPool(qword_14022D6E8);
  UdpStartedModules &= ~2uLL;
  return result;
}
