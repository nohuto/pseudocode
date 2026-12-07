/*
 * XREFs of rimPointerTransitionsPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     RIMCmAddContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimPointerTransitionsPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2, __int64 a3)
{
  char v5; // si
  char v6; // bp
  unsigned int v7; // ebx
  __int64 UserSessionState; // rax

  if ( (_DWORD)a3 && (a2[611] & 0x1000000) == 0 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = *a2;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x28u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v7);
    }
    RIMCmAddContactSuppressionReasons(a1, a2, 4u);
    a2[611] |= 0x8000u;
  }
}
