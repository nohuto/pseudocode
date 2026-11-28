/*
 * XREFs of SendInvalidMessageTypeResponse @ 0x1401B2C70
 * Callers:
 *     FseProcessDecodedMessage @ 0x1401B6B04 (FseProcessDecodedMessage.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1401AF1A0 (FseCreateInvalidMsgTypeMessage.c)
 *     FseSendResponseMessage @ 0x1401B2338 (FseSendResponseMessage.c)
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
    return FseSendResponseMessage(a1, a3, a2, 4096, v9, v8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    return WPP_SF_d(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0xBu,
             (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
             result);
  return result;
}
