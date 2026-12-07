/*
 * XREFs of ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z
 * Callers:
 *     ?SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z
 * Callees:
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z
 */

__int64 __fastcall InputDialMenuStateModel::SelectSystemMenuItem(
        InputDialMenuStateModel *this,
        unsigned __int64 a2,
        int a3,
        bool *a4)
{
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int updated; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+60h] [rbp+18h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    464,
    "SelectSystemMenuItem: View window hwnd=0x%08x",
    a2);
  if ( a3 )
  {
    v8 = a3 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              "na",
              488,
              "SelectSystemMenuItem: Incorrect system tool option");
            *a4 = 0;
            return 0LL;
          }
          v15 = 5;
        }
        else
        {
          v15 = 0;
        }
      }
      else
      {
        v15 = 4;
      }
    }
    else
    {
      v15 = 2;
    }
  }
  else
  {
    v15 = 1;
  }
  updated = AppCustomizedMenuMap::SelectSystemTool(
              (RTL_SRWLOCK *)this + 3,
              a2,
              (const enum InputDialCommon::InputDialMenuGlobalTool *)&v15,
              a4);
  if ( updated >= 0 )
  {
    if ( !*a4 )
    {
      return 0LL;
    }
    updated = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(this);
    if ( updated >= 0 )
    {
      updated = InputGlobalToolHandler::SetActiveTool(
                  *((InputGlobalToolHandler **)this + 49),
                  (const enum InputDialCommon::InputDialMenuGlobalTool *)&v15,
                  1);
      if ( updated >= 0 )
      {
        return 0LL;
      }
      v13 = 499LL;
    }
    else
    {
      v13 = 498LL;
    }
  }
  else
  {
    v13 = 495LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
