/*
 * XREFs of HdlspSendBlueScreenInfo
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     __security_check_cookie
 *     HdlspSendStringAtBaud
 *     sprintf_s
 */

char __fastcall HdlspSendBlueScreenInfo(int a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  KSPIN_LOCK i; // rbx
  char DstBuf[160]; // [rsp+20h] [rbp-B8h] BYREF

  HdlspSendStringAtBaud("\a\a\a<?xml>\a<BP>", a2);
  HdlspSendStringAtBaud("\r\n<INSTANCE CLASSNAME=\"BLUESCREEN\">", v3);
  sprintf_s(DstBuf, 0xA0uLL, "\r\n<PROPERTY NAME=\"STOPCODE\" TYPE=\"string\"><VALUE>\"0x%0X\"</VALUE></PROPERTY>", a1);
  HdlspSendStringAtBaud(DstBuf, v4);
  for ( i = HeadlessGlobals[5]; i; i = *(_QWORD *)(i + 16) )
  {
    HdlspSendStringAtBaud(*(_BYTE **)(i + 8), v5);
  }
  return HdlspSendStringAtBaud("\r\n</INSTANCE>\r\n</BP>\a", v5);
}
