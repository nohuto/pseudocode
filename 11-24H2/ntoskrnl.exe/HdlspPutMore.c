/*
 * XREFs of HdlspPutMore
 * Callers:
 *     HdlspProcessDumpCommand
 * Callees:
 *     __security_check_cookie
 *     HdlspGetLine
 *     HdlspPutString
 *     KeDelayExecutionThread
 */

char __fastcall HdlspPutMore(bool *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  char result; // al
  LARGE_INTEGER Interval; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[16]; // [rsp+28h] [rbp-20h] BYREF

  Interval.QuadPart = -100000LL;
  v3 = 0;
  HdlspPutString("----Press <Enter> for more----", a2);
  if ( HdlspGetLine(v7, 0xAuLL) )
  {
LABEL_7:
    *a1 = v7[0] == 3;
    do
    {
      result = HdlspGetLine(v7, 0xAuLL);
    }
    while ( result );
  }
  else
  {
    while ( 1 )
    {
      if ( (HeadlessGlobals[6] & 2) == 0 )
      {
        KeDelayExecutionThread(0, 0, &Interval);
        if ( (unsigned int)++v3 > 0x1770 )
        {
          break;
        }
      }
      if ( HdlspGetLine(v7, 0xAuLL) )
      {
        goto LABEL_7;
      }
    }
    result = HdlspPutString("\r\n No input was detected: auto-scrolling was engaged...\r\n", v4);
    *a1 = 0;
  }
  return result;
}
