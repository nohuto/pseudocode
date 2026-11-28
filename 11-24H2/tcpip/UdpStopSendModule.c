/*
 * XREFs of UdpStopSendModule @ 0x140158EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_14022D778);
  result = NetioFreeNetBufferMdlAndDataPool(qword_14022D770);
  UdpStartedModules &= ~2uLL;
  return result;
}
