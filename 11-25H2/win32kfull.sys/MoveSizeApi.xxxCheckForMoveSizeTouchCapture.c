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
  __int64 v8; // rdx
  char v9; // bl
  char v10; // si
  __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp-28h]

  PromotablePointerIdForThread = GetPromotablePointerIdForThread((__int64)this, (__int64)a2);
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
    UserSessionState = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0x79u,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
      v4);
  }
  if ( !(unsigned int)xxxPromotePointerToMouse(v4, 0x10001u) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      LODWORD(v13) = v4;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 56744),
        2u,
        1u,
        0x7Au,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v13);
    }
    return 0;
  }
  return 1;
}
