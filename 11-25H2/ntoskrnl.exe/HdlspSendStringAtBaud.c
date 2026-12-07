/*
 * XREFs of HdlspSendStringAtBaud
 * Callers:
 *     HdlspBugCheckProcessing
 *     HdlspDispatch
 *     HdlspEnableTerminal
 *     HdlspGetLine
 *     HdlspPutString
 *     HdlspPutWideString
 *     HdlspSendBlueScreenInfo
 * Callees:
 *     InbvPortPutByte
 */

char __fastcall HdlspSendStringAtBaud(_BYTE *a1, __int64 a2)
{
  char result; // al
  _BYTE *v3; // rbx

  result = *a1;
  v3 = a1;
  while ( result )
  {
    LOBYTE(a2) = result;
    InbvPortPutByte(*((_DWORD *)HeadlessGlobals + 14), a2);
    result = *++v3;
  }
  return result;
}
