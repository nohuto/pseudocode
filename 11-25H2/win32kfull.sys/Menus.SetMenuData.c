/*
 * XREFs of Menus::SetMenuData
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::InvalidateMenuLayout
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall Menus::SetMenuData(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char v4; // bl
  char v5; // bp
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  char v9; // di
  __int64 v10; // rax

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
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x17u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      a1);
  }
  LOBYTE(a2) = 24;
  v8 = HMValidateHandleWithDescriptor(a1, a2, 0x40u);
  if ( v8 )
  {
    *(_DWORD *)(*(_QWORD *)(v8 + 40) + 40LL) = *(_DWORD *)v2;
    *(_DWORD *)(*(_QWORD *)(v8 + 40) + 48LL) = *(_DWORD *)(v2 + 4);
    *(_DWORD *)(*(_QWORD *)(v8 + 40) + 52LL) = *(_DWORD *)(v2 + 8);
    *(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL) = *(_QWORD *)(v2 + 16);
    *(_QWORD *)(*(_QWORD *)(v8 + 40) + 24LL) = *(_QWORD *)(v2 + 24);
    Menus::InvalidateMenuLayout(v8);
    return 1;
  }
  else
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
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v9,
        *(void **)(v10 + 56744),
        3u,
        0xEu,
        0x18u,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        a1);
    }
    return 0;
  }
}
