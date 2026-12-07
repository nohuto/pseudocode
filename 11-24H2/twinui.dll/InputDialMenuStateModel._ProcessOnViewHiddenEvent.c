/*
 * XREFs of ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ?_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessOnViewHiddenEvent(LARGE_INTEGER *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    690,
    "ProcessOnViewHiddenEvent");
  InputDialMenuStateModel::_ChangeViewState(this, 0);
  v2 = InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      692LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
