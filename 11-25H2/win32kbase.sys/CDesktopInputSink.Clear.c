/*
 * XREFs of ?Clear@CDesktopInputSink@@AEAA?AU_LUID@@XZ
 * Callers:
 *     ?SetDesktopInputSink@CDesktopInputSink@@SA_NPEAXAEBU_LUID@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct _LUID __fastcall CDesktopInputSink::Clear(CDesktopInputSink *this, _QWORD *a2)
{
  __int64 v2; // rax
  void *v4; // rcx
  __int64 v6; // rdx
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax

  v2 = *((_QWORD *)this + 3);
  v4 = (void *)*((_QWORD *)this + 2);
  *a2 = v2;
  if ( v4 )
  {
    *((_QWORD *)this + 3) = 0LL;
    ObfDereferenceObject(v4);
    *((_QWORD *)this + 2) = 0LL;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56728),
        4u,
        2u,
        0x12u,
        &WPP_476bf90e779730ded759a21f7207b574_Traceguids);
    }
  }
  return (struct _LUID)a2;
}
