/*
 * XREFs of ?RIMDeviceCallback_QueryRemove@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_QueryRemove(CBaseInput *this, struct RawInputManagerDeviceObject *a2)
{
  char v3; // bl
  char v4; // si
  __int64 UserSessionState; // rax

  if ( a2 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 56728),
        4u,
        2u,
        0x17u,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
        a2);
    }
  }
  return 0LL;
}
