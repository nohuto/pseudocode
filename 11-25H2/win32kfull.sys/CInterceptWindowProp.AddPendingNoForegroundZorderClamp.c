/*
 * XREFs of ?AddPendingNoForegroundZorderClamp@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEAUWindowAction@AdvancedWindowPos@@@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall CInterceptWindowProp::AddPendingNoForegroundZorderClamp(struct tagWND *a1)
{
  struct CInterceptWindowProp *v2; // rax
  __int64 v3; // rdx
  int v4; // ebp
  char v5; // di
  char v6; // si
  __int64 v7; // rbx
  __int64 UserSessionState; // rax

  v2 = CInterceptWindowProp::GetOrCreate(a1);
  if ( v2 )
  {
    v4 = *((_DWORD *)v2 + 23) + 1;
    *((_DWORD *)v2 + 23) = v4;
    v5 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v6 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v6 || v5 )
    {
      v7 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v5,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x14u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        v7,
        v4);
    }
  }
}
