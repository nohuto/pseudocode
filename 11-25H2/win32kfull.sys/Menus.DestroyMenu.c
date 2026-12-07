/*
 * XREFs of ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 * Callers:
 *     ?DestroyWindowMenus@Menus@@YAXPEAUtagWND@@@Z
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 *     NtUserDoMenuOperation
 *     xxxCreateWindowEx
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::DestroyMenuTree
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall Menus::DestroyMenu(void *a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // bl
  char v4; // si
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  char v9; // di
  __int64 v10; // rax

  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x14u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      a1);
  }
  LOBYTE(v2) = 24;
  v7 = HMValidateHandleWithDescriptor((__int64)a1, (__int64)v2, 0x20u);
  if ( v7 )
  {
    return Menus::DestroyMenuTree(v7, v8);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v3 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v9,
      *(void **)(v10 + 56744),
      3u,
      0xEu,
      0x15u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      a1);
  }
  return 0;
}
