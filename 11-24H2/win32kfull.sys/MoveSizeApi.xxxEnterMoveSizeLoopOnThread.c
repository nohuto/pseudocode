/*
 * XREFs of ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callers:
 *     ?xxxProcessEnterMoveSizeRequest@MoveSizeApi@@YAXPEAUtagWND@@_K@Z
 *     NtUserEnterMoveSizeLoop
 * Callees:
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 */

void __fastcall MoveSizeApi::xxxEnterMoveSizeLoopOnThread(
        MoveSizeApi *this,
        struct tagTHREADINFO *a2,
        struct tagWND *a3,
        struct tagPOINT a4)
{
  __int64 x; // r14
  char v7; // si
  unsigned __int16 v8; // r12
  char v9; // bp
  __int64 v10; // rdi
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  MoveSizeApi *v15; // [rsp+60h] [rbp-68h] BYREF
  struct tagWND *v16; // [rsp+68h] [rbp-60h]
  __m128i si128; // [rsp+70h] [rbp-58h]
  int v18; // [rsp+80h] [rbp-48h]

  x = a4.x;
  v16 = a3;
  v15 = this;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WORD2(v16);
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0x7Bu,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      v10,
      (_DWORD)a3,
      HIDWORD(v16),
      x,
      v15,
      v16);
  }
  if ( (unsigned __int8)IsCapturedByThread((__int64)&v15) || MoveSizeApi::xxxCheckForMoveSizeTouchCapture(v15, v12) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v18 = 6553705;
    v14 = W32GetUserSessionState(v13);
    zzzSetCursor(*(struct tagCURSOR **)(v14 + 552LL * si128.m128i_i16[x] - 32136), si128.m128i_i16[x]);
    xxxMoveSize(a2, (unsigned int)x, (unsigned __int16)a3 | (v8 << 16));
  }
  else
  {
    MoveSizeApi::xxxMoveSizeWithoutCapture(
      a2,
      a3,
      *(struct tagPOINT *)((char *)v15 + 824),
      (struct tagPOINT)(unsigned int)x);
  }
}
