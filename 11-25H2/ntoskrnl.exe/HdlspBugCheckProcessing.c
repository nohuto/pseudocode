/*
 * XREFs of HdlspBugCheckProcessing
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     __security_check_cookie
 *     _stricmp
 *     HalReturnToFirmware
 *     HdlspGetLine
 *     HdlspProcessDumpCommand
 *     HdlspSendStringAtBaud
 *     KeStallExecutionProcessor
 */

char HdlspBugCheckProcessing()
{
  char result; // al
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rbx
  char *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  char Str1[80]; // [rsp+20h] [rbp-68h] BYREF

  result = HdlspGetLine(Str1, 0x50uLL);
  if ( result )
  {
    if ( !stricmp(Str1, "?") || !stricmp(Str1, "help") )
    {
      HdlspSendStringAtBaud("\r\n", v1);
      HdlspSendStringAtBaud("d        Display all log entries, paging is on.\r\n", v6);
      HdlspSendStringAtBaud("help     Display this list.\r\n", v7);
      HdlspSendStringAtBaud("restart  Restart the system immediately.\r\n", v8);
      HdlspSendStringAtBaud("?        Display this list.\r\n", v9);
      v5 = "\r\n";
    }
    else
    {
      if ( !stricmp(Str1, "d") )
      {
        HdlspProcessDumpCommand(1);
        return HdlspSendStringAtBaud("\n\r!SAC>", v2);
      }
      if ( !stricmp(Str1, "restart") )
      {
        v4 = 10LL;
        do
        {
          KeStallExecutionProcessor(0x186A0u);
          --v4;
        }
        while ( v4 );
        HalReturnToFirmware(3);
      }
      v5 = "Type ? or Help for a list of commands.\r\n";
    }
    HdlspSendStringAtBaud(v5, v3);
    return HdlspSendStringAtBaud("\n\r!SAC>", v2);
  }
  return result;
}
