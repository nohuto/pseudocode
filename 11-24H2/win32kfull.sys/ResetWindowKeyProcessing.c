/*
 * XREFs of ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionKeyEventLLHook
 *     xxxSwitchDesktop
 * Callees:
 *     ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ResetWindowKeyProcessing(struct tagDESKTOP *a1)
{
  struct tagDESKTOP *v1; // rbp
  __int64 UserSessionState; // rdi
  int v3; // r14d
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // bl
  char v6; // si
  char v7; // r15
  __int64 v8; // rax
  char v9; // si
  __int64 v10; // rax

  v1 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  v3 = *(_DWORD *)(UserSessionState + 15064);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    v5 = 1;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(v8 + 56744),
        4u,
        6u,
        0xDu,
        (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids,
        v3);
    }
    if ( *(_DWORD *)(UserSessionState + 15064) == 1 )
    {
      if ( !v1 )
      {
        v1 = *(struct tagDESKTOP **)(W32GetUserSessionState(v4) + 20328);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v10 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v9,
          *(void **)(v10 + 56744),
          4u,
          6u,
          0xEu,
          (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
      }
      UpdateWindowKeyWindowCloak((__int64)v1, 0);
    }
    *(_DWORD *)(UserSessionState + 15064) = 0;
  }
}
