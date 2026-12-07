/*
 * XREFs of rimResetPnpRemovePendingStateBits
 * Callers:
 *     RIMUnregisterForInput
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall rimResetPnpRemovePendingStateBits(__int64 a1, __int64 a2)
{
  char v3; // di
  _UNKNOWN **v4; // rax
  char v5; // si
  __int64 UserSessionState; // rax

  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = &WPP_RECORDER_INITIALIZED;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    LODWORD(v4) = WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v3,
                    v5,
                    *(void **)(UserSessionState + 20520),
                    4u,
                    1u,
                    0x27u,
                    (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
                    a1);
  }
  *(_DWORD *)(a1 + 184) &= ~1u;
  *(_DWORD *)(a1 + 172) &= 0xFFFFFFE7;
  return (int)v4;
}
