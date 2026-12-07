/*
 * XREFs of ?s_TimerCallback@CAudioFlyoutController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAudioFlyoutController::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_TIMER Timer)
{
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Context[30];
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, PTP_TIMER))(*(_QWORD *)v3 + 112LL))(v3, Context, Timer);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        344LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v4);
    }
  }
}
