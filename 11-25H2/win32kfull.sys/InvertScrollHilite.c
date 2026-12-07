/*
 * XREFs of ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 * Callers:
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     GrePatBlt
 *     WPP_RECORDER_AND_TRACE_SF_qldddddd
 */

void __fastcall InvertScrollHilite(HWND hWnd, struct tagSBTRACK *a2)
{
  HWND v3; // rbx
  bool v4; // al
  unsigned int *v5; // rcx
  const struct tagRECT *v6; // r13
  __int64 UserSessionState; // rax
  Gre::Base *DCEx; // rbx
  HDC v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-98h]
  __int64 v11; // [rsp+28h] [rbp-90h]
  __int64 v12; // [rsp+38h] [rbp-80h]
  char v14; // [rsp+C8h] [rbp+10h]
  char v15; // [rsp+D0h] [rbp+18h]

  v3 = hWnd;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = &WPP_RECORDER_INITIALIZED;
  v14 = v4;
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v6 = (const struct tagRECT *)((char *)a2 + 32);
    LOBYTE(v5) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    UserSessionState = W32GetUserSessionState(v5, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qldddddd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(UserSessionState + 56744),
      v10,
      v11,
      0x24u,
      v12);
    v3 = hWnd;
  }
  else
  {
    v6 = (const struct tagRECT *)((char *)a2 + 32);
  }
  if ( !IsRectEmptyInl(v6) )
  {
    if ( (*(_DWORD *)a2 & 8) != 0 )
    {
      RecalcTrackRect(a2);
      *(_DWORD *)a2 &= ~8u;
    }
    DCEx = (Gre::Base *)_GetDCEx(v3, 0LL, 0x10001u);
    GrePatBlt(DCEx, v6->left, v6->top, v6->right - v6->left, v6->bottom - v6->top, 5570569);
    _ReleaseDC((HWND)DCEx, v9);
  }
}
