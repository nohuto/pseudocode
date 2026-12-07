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

void __fastcall ResetWindowKeyProcessing(struct tagDESKTOP *a1, __int64 a2)
{
  struct tagDESKTOP *v2; // rbp
  __int64 v3; // rdx
  __int64 UserSessionState; // rdi
  int v5; // r14d
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // bl
  char v8; // si
  char v9; // r15
  __int64 v10; // rax
  char v11; // si
  __int64 v12; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(_DWORD *)(UserSessionState + 15064);
  if ( v5 )
  {
    v6 = WPP_GLOBAL_Control;
    v7 = 1;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 56744),
        4u,
        6u,
        0xDu,
        (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids,
        v5);
    }
    if ( *(_DWORD *)(UserSessionState + 15064) == 1 )
    {
      if ( !v2 )
      {
        v2 = *(struct tagDESKTOP **)(W32GetUserSessionState(v6, v3) + 20328);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v11,
          *(void **)(v12 + 56744),
          4u,
          6u,
          0xEu,
          (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
      }
      UpdateWindowKeyWindowCloak((__int64)v2, 0);
    }
    *(_DWORD *)(UserSessionState + 15064) = 0;
  }
}
