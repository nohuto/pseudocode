/*
 * XREFs of GetWndSBDisableFlags
 * Callers:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 *     xxxDoScrollMenu
 *     xxxDrawScrollBar
 *     xxxGetScrollBarInfo
 *     xxxSBTrackInit
 * Callees:
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall GetWndSBDisableFlags(__int64 *a1, int a2)
{
  int *v3; // rcx
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  __int64 UserSessionState; // rax
  int v9; // ecx
  int v10; // eax

  v3 = (int *)a1[19];
  if ( v3 )
  {
    v9 = *v3;
    v10 = v9 >> 2;
    if ( !a2 )
    {
      LOBYTE(v10) = v9;
    }
    return v10 & 3;
  }
  else
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v6 = *a1;
      UserSessionState = W32GetUserSessionState(0LL, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        2u,
        9u,
        0xEu,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v6);
    }
    UserSetLastError(1447);
    return 0LL;
  }
}
