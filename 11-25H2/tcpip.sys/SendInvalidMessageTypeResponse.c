/*
 * XREFs of SendInvalidMessageTypeResponse
 * Callers:
 *     FseProcessDecodedMessage
 * Callees:
 *     FseCreateInvalidMsgTypeMessage
 *     FseSendResponseMessage
 *     WPP_SF_d
 */

int __fastcall SendInvalidMessageTypeResponse(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  int result; // eax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  void *v9; // [rsp+38h] [rbp-10h] BYREF

  v9 = 0LL;
  v8 = 0;
  result = FseCreateInvalidMsgTypeMessage(a2, a3, a3, a4, &v9, &v8);
  if ( result >= 0 )
  {
    return FseSendResponseMessage(a1, a3, a2, 4096, v9, v8);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    return WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, result);
  }
  return result;
}
