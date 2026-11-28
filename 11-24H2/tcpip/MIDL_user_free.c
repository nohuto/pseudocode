/*
 * XREFs of MIDL_user_free @ 0x140270510
 * Callers:
 *     FseCreatePortReserveRequestMessage @ 0x1400BFCA4 (FseCreatePortReserveRequestMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x140130834 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreateClientInitMessage @ 0x1401AF298 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1401AF400 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1401AF5A0 (FseCreateInvalidVersionMessage.c)
 *     FseMidlObjectEncode @ 0x1401AFA68 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1401B1B70 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
