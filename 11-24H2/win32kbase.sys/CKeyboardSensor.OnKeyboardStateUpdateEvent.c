/*
 * XREFs of ?OnKeyboardStateUpdateEvent@CKeyboardSensor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CKeyboardSensor::OnKeyboardStateUpdateEvent(CKeyboardSensor *this, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax

  if ( *((_DWORD *)this + 334) )
  {
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56728),
        4u,
        2u,
        0xEu,
        &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids);
    }
    CKeyboardSensor::_KeyboardIOControl(this, (__int64)v4, a3);
  }
  return 0LL;
}
