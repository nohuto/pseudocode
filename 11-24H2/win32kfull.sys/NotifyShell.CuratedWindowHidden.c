/*
 * XREFs of ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 * Callers:
 *     ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall NotifyShell::CuratedWindowHidden(__int64 a1)
{
  int v1; // eax
  char v3; // di
  char v4; // si
  __int64 UserSessionState; // rax

  v1 = *(_DWORD *)(a1 + 380);
  if ( (v1 & 2) != 0 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 56744),
        4u,
        0xCu,
        0x19u,
        (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
        a1);
    }
    *(_DWORD *)(a1 + 380) &= ~2u;
    LOBYTE(v1) = anonymous_namespace_::NotifyShellSimplePayload(*(_QWORD *)a1, 9, 0LL, 0LL, 0);
  }
  return v1;
}
