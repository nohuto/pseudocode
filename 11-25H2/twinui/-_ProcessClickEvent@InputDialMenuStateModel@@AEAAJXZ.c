/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802372C8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1800501FC (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802378E4 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022CB4C (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$Start@AEAW4SESSION_IDLE_STATE_FLAGS@@@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@AEAW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1802330D8 (--$Start@AEAW4SESSION_IDLE_STATE_FLAGS@@@MenuDeactivationToHiddenActivity@InputDialTelemetry@Inp.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x180233D64 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237128 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180238614 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802459A8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *v6; // rax
  unsigned int v7; // eax
  int v8; // ecx
  _BYTE v9[336]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x347u,
    "ClickEvent: viewState=%d",
    *((_DWORD *)this + 92));
  v2 = *((_DWORD *)this + 92);
  if ( v2 )
  {
    if ( v2 == 2 )
    {
      if ( *((_DWORD *)this + 4) && *((_DWORD *)this + 4) != 5 && **((_DWORD **)this + 160) != 1 )
      {
        v6 = InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<enum SESSION_IDLE_STATE_FLAGS &>(
               (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v9,
               (int *)this + 342);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((_QWORD *)this + 126, (__int64)v6);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v9);
      }
      if ( *((_DWORD *)this + 4) == 2 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
        InputDialMenuStateModel::_SetMenuVisibility(this, 4LL);
      }
      v7 = *((_DWORD *)this + 4);
      if ( v7 == 4 )
      {
        v3 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
        if ( v3 < 0 )
        {
          v4 = 865LL;
          goto LABEL_4;
        }
      }
      else if ( v7 <= 5 )
      {
        v8 = 43;
        if ( _bittest(&v8, v7) )
        {
          v3 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 49));
          if ( v3 < 0 )
          {
            v4 = 873LL;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v3 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 49));
    if ( v3 < 0 )
    {
      v4 = 844LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  return 0LL;
}
