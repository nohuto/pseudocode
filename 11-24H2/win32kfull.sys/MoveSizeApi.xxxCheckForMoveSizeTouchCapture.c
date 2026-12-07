/*
 * XREFs of ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     GetPromotablePointerIdForThread
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxPromotePointerToMouse
 */

char __fastcall MoveSizeApi::xxxCheckForMoveSizeTouchCapture(MoveSizeApi *this, struct tagTHREADINFO *a2)
{
  unsigned __int16 PromotablePointerIdForThread; // ax
  __int64 v3; // rcx
  int v4; // edi
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  char v8; // bl
  char v9; // si
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp-28h]

  PromotablePointerIdForThread = GetPromotablePointerIdForThread((__int64)this);
  v4 = PromotablePointerIdForThread;
  if ( !PromotablePointerIdForThread )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v3 = WPP_GLOBAL_Control->Flags[0], (v3 & 1) == 0)
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v3);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0x79u,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      v4);
  }
  if ( !(unsigned int)xxxPromotePointerToMouse((unsigned __int16)v4, 65537LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v12) = v4;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 56744),
        2u,
        1u,
        0x7Au,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v12);
    }
    return 0;
  }
  return 1;
}
