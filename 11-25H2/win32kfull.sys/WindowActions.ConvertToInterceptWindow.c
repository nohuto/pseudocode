/*
 * XREFs of ?ConvertToInterceptWindow@WindowActions@@YAXPEAUtagWND@@@Z
 * Callers:
 *     NtUserConvertToInterceptWindow
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall WindowActions::ConvertToInterceptWindow(WindowActions *this, struct tagWND *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rdx
  char v4; // si
  char v5; // bp
  __int64 v6; // rbx
  __int64 UserSessionState; // rax
  struct CRecalcProp *RecalcProperty; // rax

  *((_DWORD *)this + 96) |= 0x10u;
  v3 = WPP_GLOBAL_Control;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v6 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0xAu,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v6);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)v3);
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 2 )
    {
      CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 0);
    }
  }
}
