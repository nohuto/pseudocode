/*
 * XREFs of ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x180142830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800AF7D0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall LogResetError(char *a1, int a2, unsigned int a3)
{
  int v5; // eax
  int v6; // eax
  unsigned int v8; // [rsp+30h] [rbp-18h]
  unsigned int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 )
    {
      if ( a2 != 3 )
      {
        v6 = Logging::LogEvent(&APPMODELSTATE_DELETE_DIRECTORY_ERROR_EVENT, a1, a3);
        if ( v6 < 0 )
        {
          v9 = a3;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x41,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
            (const char *)(unsigned int)v6,
            (unsigned __int64)"LogEvent %ws hr 0x%0x",
            a1,
            v9);
        }
      }
    }
    else
    {
      v5 = Logging::LogEvent(&APPMODELSTATE_DELETE_FILE_ERROR_EVENT, a1, a3);
      if ( v5 < 0 )
      {
        v8 = a3;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
          (const char *)(unsigned int)v5,
          (unsigned __int64)"LogEvent %ws hr 0x%0x",
          a1,
          v8);
      }
    }
  }
  return a3;
}
