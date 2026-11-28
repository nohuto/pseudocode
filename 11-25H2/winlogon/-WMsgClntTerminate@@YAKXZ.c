/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x14003B7F8
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x14003B810 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
