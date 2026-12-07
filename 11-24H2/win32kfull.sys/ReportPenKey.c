/*
 * XREFs of ?ReportPenKey@@YAXIE@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?TraceLoggingPenHotkey@@YAXII@Z
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall ReportPenKey(char a1, unsigned __int8 a2)
{
  int v2; // ebx
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  if ( (a1 & 8) != 0 )
  {
    v2 = a2;
    if ( (unsigned __int8)(a2 + 127) <= 2u )
    {
      *(_DWORD *)&ExplicitScope.Revision = W32GetCurrentWin32kSessionId();
      ZwUpdateWnfStateData(&WNF_ISM_INPUT_UPDATE_AFTER_TRACK_INTERVAL, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
      TraceLoggingPenHotkey(a1, v2);
    }
  }
}
