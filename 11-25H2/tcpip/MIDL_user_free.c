/*
 * XREFs of MIDL_user_free @ 0x140270510
 * Callers:
 *     FseCreatePortReserveRequestMessage @ 0x1400C0064 (FseCreatePortReserveRequestMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1401309C4 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreateClientInitMessage @ 0x1401AF038 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1401AF1A0 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1401AF340 (FseCreateInvalidVersionMessage.c)
 *     FseMidlObjectEncode @ 0x1401AF808 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1401B18F0 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
