/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??$Start@AEAW4SESSION_IDLE_STATE_FLAGS@@@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@AEAW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *v9; // rax
  unsigned int v10; // eax
  int v11; // ecx
  volatile signed __int32 *v12[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    839,
    "ClickEvent: viewState=%d",
    *((_DWORD *)this + 92));
  v5 = *((_DWORD *)this + 92);
  if ( v5 )
  {
    if ( v5 == 2 )
    {
      if ( *((_DWORD *)this + 4) && *((_DWORD *)this + 4) != 5 && **((_DWORD **)this + 160) != 1 )
      {
        v9 = InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<enum SESSION_IDLE_STATE_FLAGS &>(
               (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v12,
               (int *)this + 342);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((_QWORD *)this + 126, (__int64)v9);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity(v12);
      }
      if ( *((_DWORD *)this + 4) == 2 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
        InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 4);
      }
      v10 = *((_DWORD *)this + 4);
      if ( v10 == 4 )
      {
        v6 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
        if ( v6 < 0 )
        {
          v7 = 865LL;
          goto LABEL_4;
        }
      }
      else if ( v10 <= 5 )
      {
        v11 = 43;
        if ( _bittest(&v11, v10) )
        {
          v6 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 49), v2, v3, v4);
          if ( v6 < 0 )
          {
            v7 = 873LL;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v6 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 49), v2, v3, v4);
    if ( v6 < 0 )
    {
      v7 = 844LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  return 0LL;
}
