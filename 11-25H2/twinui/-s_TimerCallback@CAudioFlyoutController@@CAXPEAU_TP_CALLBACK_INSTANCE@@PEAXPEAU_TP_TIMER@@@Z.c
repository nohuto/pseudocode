/*
 * XREFs of ?s_TimerCallback@CAudioFlyoutController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800C0320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAudioFlyoutController::s_TimerCallback(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PTP_TIMER a3)
{
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2[30];
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, PTP_TIMER))(*(_QWORD *)v3 + 112LL))(v3, a2, a3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x158,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v4);
  }
}
