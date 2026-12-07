/*
 * XREFs of ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall InputGlobalToolHandler::_AppSwitch(InputGlobalToolHandler *this, char a2)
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
      1100,
      "AppSwitch: MTV Not Visible. Toggling View");
    v10 = 0;
    v4 = InputGlobalToolHandler::_BringUpMultitaskView(this, a2, &v10);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1106LL,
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
        1110,
        "AppSwitch: BringUpMultitaskView was successful");
    }
    return 0LL;
  }
  v7 = InputGlobalToolHandler::_SendKeyboardVirtualKey(0xDu);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1115LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
