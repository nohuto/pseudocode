/*
 * XREFs of ?RecomputeMouseOffsetOld@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 */

void __fastcall MOVESIZEDATA::RecomputeMouseOffsetOld(MOVESIZEDATA *this, const struct tagRECT *a2)
{
  int v2; // eax
  int v4; // ecx
  LONG left; // r13d
  int v6; // r15d
  int v7; // r12d
  char v8; // r14
  char v9; // bp
  int v10; // edi
  int v11; // ebx
  __int64 UserSessionState; // rax
  LONG top; // [rsp+C0h] [rbp+8h]
  int v14; // [rsp+C8h] [rbp+10h]
  int v15; // [rsp+D0h] [rbp+18h]

  v2 = *((_DWORD *)this + 65);
  v4 = *((_DWORD *)this + 66);
  left = a2->left;
  v6 = a2->left - v2;
  v15 = v2;
  v7 = a2->top - v4;
  top = a2->top;
  v14 = v4;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v9 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v8 || v9 )
  {
    v10 = *((_DWORD *)this + 43);
    v11 = *((_DWORD *)this + 42);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_dddddddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      1u,
      0x1Fu,
      (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids,
      v6,
      v7,
      v11,
      v10,
      v15,
      v14,
      left,
      top);
  }
  *((_DWORD *)this + 42) = v6;
  *((_DWORD *)this + 43) = v7;
}
