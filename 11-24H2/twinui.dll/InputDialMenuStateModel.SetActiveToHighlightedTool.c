/*
 * XREFs of ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::SetActiveToHighlightedTool(InputDialMenuStateModel *this)
{
  unsigned int *v2; // rsi
  int active; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  InputDialMenuStateModel *v7; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (unsigned int *)((char *)this + 648);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    531,
    "SetActiveToHighlightedTool: _selectedTool.ActiveToolIndex=%d",
    *((_DWORD *)this + 162));
  v7 = this;
  v8 = 1;
  active = AppCustomizedMenuMap::SetActiveToolIndex(
             (InputDialMenuStateModel *)((char *)this + 24),
             *((_QWORD *)this + 43),
             *v2);
  v4 = active;
  if ( active < 0 )
  {
    v5 = 542LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    v8 = 0;
    lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()((__int64 *)&v7);
    return v4;
  }
  active = AppCustomizedMenuMap::GetActiveToolInfo(
             (RTL_SRWLOCK *)this + 3,
             *((_QWORD *)this + 43),
             v2,
             (InputDialMenuStateModel *)((char *)this + 576),
             (bool *)this + 568);
  v4 = active;
  if ( active < 0 )
  {
    v5 = 548LL;
    goto LABEL_5;
  }
  InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 0);
  return 0LL;
}
