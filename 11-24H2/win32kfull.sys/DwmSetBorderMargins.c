/*
 * XREFs of ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?ClearOverrideMargins@CWindowMarginProp@WindowMargins@@SAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetOverrideMargins@CWindowMarginProp@WindowMargins@@SAJPEAUtagWND@@AEBUFRAME_MARGIN@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

__int64 __fastcall DwmSetBorderMargins(struct tagWND *a1, FRAME_MARGIN *a2)
{
  char v4; // si
  char v5; // bl
  __int64 UserSessionState; // rax
  FRAME_MARGIN v8; // rbx
  unsigned int v9; // edi
  char v10; // si
  char v11; // bp
  void *v12; // r9
  char v13; // si
  char v14; // bp
  void *v15; // r9
  FRAME_MARGIN v16; // [rsp+70h] [rbp+8h] BYREF

  if ( *((struct tagTHREADINFO **)a1 + 2) == PtiCurrent((__int64)a1, (__int64)a2) )
  {
    v8 = *a2;
    v9 = 0;
    v16 = v8;
    if ( v8.left < 0 || v8.top < 0 || v8.right < 0 || v8.bottom < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v13 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          v15,
          3u,
          0x15u,
          0xBu,
          &WPP_cdf54af7473b38dbd25c57671f3d7210_Traceguids,
          v8.left,
          v16.top,
          v16.right,
          v16.bottom);
      }
    }
    else
    {
      if ( v8.left )
      {
        if ( v8.top && v8.right && v8.bottom )
        {
          v9 = WindowMargins::CWindowMarginProp::SetOverrideMargins(a1, &v16);
          goto LABEL_24;
        }
      }
      else if ( !v8.top && !v8.right && !v8.bottom )
      {
        WindowMargins::CWindowMarginProp::ClearOverrideMargins(a1);
LABEL_24:
        WindowMargins::CheckForChanges(a1, 6);
        return v9;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v10 = 0;
      }
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          v12,
          3u,
          0x15u,
          0xCu,
          &WPP_cdf54af7473b38dbd25c57671f3d7210_Traceguids,
          v8.left,
          v16.top,
          v16.right,
          v16.bottom);
      }
    }
    return 3221225485LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v4 = 0;
  }
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      3u,
      0x15u,
      0xAu,
      &WPP_cdf54af7473b38dbd25c57671f3d7210_Traceguids);
  }
  return 3221225506LL;
}
