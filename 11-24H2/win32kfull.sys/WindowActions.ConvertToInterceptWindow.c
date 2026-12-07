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
  char v3; // si
  char v4; // bp
  __int64 v5; // rbx
  __int64 UserSessionState; // rax
  struct CRecalcProp *RecalcProperty; // rax

  *((_DWORD *)this + 96) |= 0x10u;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v5 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(this);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0xAu,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v5);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(this);
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 2 )
    {
      CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 0);
    }
  }
}
