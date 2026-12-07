/*
 * XREFs of Menus::SetWindowSysMenu
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     HMValidateHandleWithDescriptor
 *     Menus::GetSubMenu
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

char __fastcall Menus::SetWindowSysMenu(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // r14
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  struct tagWND *v9; // rdi
  char v10; // di
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  char v14; // di
  __int64 v15; // rax
  __int64 SubMenu; // rax
  __int64 v18; // rcx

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
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x1Cu,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      a1,
      a2);
  }
  v9 = (struct tagWND *)ValidateHwnd(a2);
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v10,
        *(void **)(v11 + 56744),
        3u,
        0xEu,
        0x1Du,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        a2);
    }
    return 0;
  }
  if ( a1 )
  {
    LOBYTE(v8) = 24;
    v12 = HMValidateHandleWithDescriptor(a1, v8, 0x20007u);
    if ( !v12 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v14,
          *(void **)(v15 + 56744),
          3u,
          0xEu,
          0x1Eu,
          (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
          a1);
      }
      return 0;
    }
    *(_QWORD *)(v12 + 72) = v9;
    *(_QWORD *)(*(_QWORD *)(v12 + 40) + 88LL) = a2;
    SubMenu = Menus::GetSubMenu(v12, 0);
    if ( SubMenu )
    {
      *(_DWORD *)(*(_QWORD *)(SubMenu + 40) + 40LL) |= 0x100u;
      v18 = *(_QWORD *)(SubMenu + 40);
      *(_QWORD *)(SubMenu + 72) = v9;
      *(_QWORD *)(v18 + 88) = a2;
    }
  }
  *(_QWORD *)(*((_QWORD *)v9 + 5) + 352LL) = a1;
  DwmUpdateCloseButton(v9, 1);
  return 1;
}
