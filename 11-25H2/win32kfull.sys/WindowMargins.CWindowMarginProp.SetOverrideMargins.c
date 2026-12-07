/*
 * XREFs of ?SetOverrideMargins@CWindowMarginProp@WindowMargins@@SAJPEAUtagWND@@AEBUFRAME_MARGIN@@@Z
 * Callers:
 *     ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callees:
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     GetWindowDpiLastNotify
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

__int64 __fastcall WindowMargins::CWindowMarginProp::SetOverrideMargins(
        struct tagWND *a1,
        const struct FRAME_MARGIN *a2)
{
  INT WindowDpiLastNotify; // edi
  char v5; // si
  __int16 v6; // ax
  __int64 bottom; // rdx
  char v8; // r15
  char v9; // bp
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  struct WindowMargins::CWindowMarginProp *v12; // rbx
  char v13; // di
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-A8h]
  __int64 v18; // [rsp+80h] [rbp-48h]

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) != 0 )
  {
    return 3221225485LL;
  }
  WindowDpiLastNotify = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext(a1, a2) >> 8) & 0x1FF;
  if ( !WindowDpiLastNotify )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
  }
  v5 = 1;
  v6 = EngMulDiv(1, WindowDpiLastNotify, 96);
  if ( a2->left - v6 >= 0 )
  {
    LOWORD(v18) = a2->left - v6;
  }
  else
  {
    LOWORD(v18) = 0;
  }
  if ( a2->top - v6 >= 0 )
  {
    WORD2(v18) = a2->top - v6;
  }
  else
  {
    WORD2(v18) = 0;
  }
  if ( a2->right - v6 >= 0 )
  {
    WORD1(v18) = a2->right - v6;
  }
  else
  {
    WORD1(v18) = 0;
  }
  bottom = (unsigned int)a2->bottom;
  if ( a2->bottom - v6 >= 0 )
  {
    HIWORD(v18) = a2->bottom - v6;
  }
  else
  {
    HIWORD(v18) = 0;
  }
  LOWORD(bottom) = a2->bottom - v6;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, bottom);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      v17,
      0x15u,
      0x17u,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  v12 = WindowMargins::CWindowMarginProp::GetOrCreate(a1, bottom);
  if ( v12 )
  {
    SetOrClrWF(1, a1, 0xDA02u, 1);
    *(_QWORD *)((char *)v12 + 52) = v18;
    result = 0LL;
    *((_DWORD *)v12 + 10) = WindowDpiLastNotify;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(_QWORD *)a1;
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v13,
        *(void **)(v15 + 56744),
        2u,
        0x15u,
        0x18u,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
        v14);
    }
    return 3221225495LL;
  }
  return result;
}
