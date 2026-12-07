/*
 * XREFs of ?Initialize@CDesktopInputSink@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CDesktopInputSink::Initialize(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  _QWORD *v3; // rax
  char v5; // bl
  char v6; // di
  __int64 v7; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = (_QWORD *)Win32AllocPoolZInitImpl(256LL, 0x20uLL, 1718907989LL);
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
    v3[3] = 0LL;
    *(_QWORD *)(UserSessionState + 20304) = v3;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(UserSessionState + 20304) = 0LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v5 = 0;
    }
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(v7 + 56728),
        2u,
        0xEu,
        0xAu,
        &WPP_476bf90e779730ded759a21f7207b574_Traceguids);
    }
    return 3221225495LL;
  }
}
