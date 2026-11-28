/*
 * XREFs of ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180239588
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180238028 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180239278 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x18023963C (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180239514 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetupToolPreview(InputDialMenuStateModel *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x5DDu,
    "_SetupToolPreview");
  v2 = InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 3);
  if ( v2 < 0 )
  {
    v3 = 1502LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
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
