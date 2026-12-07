/*
 * XREFs of MIDL_user_free
 * Callers:
 *     FseCreateClientInitMessage
 *     FseCreateInvalidMsgTypeMessage
 *     FseCreateInvalidVersionMessage
 *     FseCreatePortReleaseRequestMessage
 *     FseCreatePortReserveRequestMessage
 *     FseMidlObjectEncode
 *     FseProcessIncomingMessage
 * Callees:
 *     WfpPoolFree
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
