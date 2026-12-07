/*
 * XREFs of ?AbortApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@@Z
 * Callers:
 *     ?AbortApplyWindowAction@DesktopRecalc@@YAXPEAUtagWND@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::AbortApplyWindowAction(CRecalcProp *this, struct tagWND *a2)
{
  __int64 v4; // rcx
  char v5; // di
  void (__fastcall **v6)(__int64, __int64); // rax
  __int64 v7; // rdx
  char v8; // si
  __int64 v9; // rbx
  __int64 UserSessionState; // rax

  v4 = *((_QWORD *)this + 5);
  v5 = 1;
  *((_QWORD *)this + 5) = *(_QWORD *)(v4 + 8);
  v6 = *(void (__fastcall ***)(__int64, __int64))v4;
  *(_QWORD *)(v4 + 8) = 0LL;
  (*v6)(v4, 1LL);
  *((_DWORD *)this + 6) = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v5 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v8,
      *(void **)(UserSessionState + 56744),
      2u,
      7u,
      0x6Cu,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v9);
  }
}
