/*
 * XREFs of ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180247938
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802468A8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180246BD8 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1800CAA8C (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x180247A1C (-_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x180248838 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_AppSwitch(InputGlobalToolHandler *this, bool a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v10; // [rsp+40h] [rbp+18h] BYREF

  if ( !InputGlobalToolHandler::IsTaskViewVisible(this) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x44Cu,
      "AppSwitch: MTV Not Visible. Toggling View");
    v10 = 0;
    v4 = InputGlobalToolHandler::_BringUpMultitaskView(this, a2, &v10);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x452,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    if ( v10 )
    {
      *((_BYTE *)this + 209) = 1;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x456u,
        "AppSwitch: BringUpMultitaskView was successful");
    }
    return 0LL;
  }
  v7 = InputGlobalToolHandler::_SendKeyboardVirtualKey(0xDu);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45B,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
