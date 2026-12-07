/*
 * XREFs of Menus::SetMenuWindow
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

char __fastcall Menus::SetMenuWindow(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char v4; // bl
  char v5; // bp
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 v8; // rdi
  char v9; // di
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // di
  __int64 v13; // rax

  v2 = a2;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x19u,
      (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
      a1,
      v2);
  }
  LOBYTE(a2) = 24;
  v8 = HMValidateHandleWithDescriptor(a1, a2, 0x40u);
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v9,
        *(void **)(v10 + 56744),
        3u,
        0xEu,
        0x1Au,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        a1);
    }
    return 0;
  }
  v11 = 0LL;
  if ( v2 )
  {
    v11 = ValidateHwnd(v2);
    if ( !v11 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v4,
          v12,
          *(void **)(v13 + 56744),
          3u,
          0xEu,
          0x1Bu,
          (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
          v2,
          a1);
      }
      return 0;
    }
  }
  *(_QWORD *)(v8 + 72) = v11;
  *(_QWORD *)(*(_QWORD *)(v8 + 40) + 88LL) = v2;
  return 1;
}
