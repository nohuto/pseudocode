/*
 * XREFs of ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?CleanupAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 *     ?PostAsyncWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall WindowActions::UnreserveSystemOperationDataSlot(WindowActions *this, struct tagWND *a2)
{
  char v3; // di
  char v4; // si
  __int64 v5; // rbx
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)this, &v7) )
  {
    --*(_DWORD *)(v7 + 52);
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v5 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 56744),
        4u,
        4u,
        0x19u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v5);
    }
  }
}
