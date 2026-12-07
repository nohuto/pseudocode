/*
 * XREFs of ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall InputDialMenuStateModel::_SetupToolPreview(InputDialMenuStateModel *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    1501,
    "_SetupToolPreview");
  v2 = InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 3);
  if ( v2 < 0 )
  {
    v3 = 1502LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 32LL))(*((_QWORD *)this + 45));
  if ( v2 < 0 )
  {
    v3 = 1503LL;
    goto LABEL_3;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 72LL))(*((_QWORD *)this + 45));
  if ( v2 < 0 )
  {
    v3 = 1504LL;
    goto LABEL_3;
  }
  return 0LL;
}
