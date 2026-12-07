/*
 * XREFs of Menus::SetMenuCaptureState
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

char __fastcall Menus::SetMenuCaptureState(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  char v8; // bl
  char v9; // di
  void *v10; // r9
  char v11; // bl
  char v12; // di
  void *v13; // r9
  __int64 v14; // rbp
  char v15; // bl
  char v16; // si
  __int64 UserSessionState; // rax

  v2 = a2;
  v4 = *((_QWORD *)PtiCurrent(a1, a2) + 59);
  if ( v4 )
  {
    if ( !v2 )
    {
      *(_DWORD *)(v4 + 500) &= ~0x100000u;
      return 1;
    }
    v6 = ValidateHwnd(a1);
    v7 = v6;
    if ( v6 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v6 + 16) + 472LL) == v4 )
      {
        v14 = *(_QWORD *)(v4 + 128);
        if ( v14 == v6 )
        {
          *(_DWORD *)(v4 + 500) |= 0x100000u;
          *(_DWORD *)(v4 + 172) = 4;
          return 1;
        }
        v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v15,
            v16,
            *(void **)(UserSessionState + 56744),
            3u,
            0xEu,
            0x34u,
            (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
            v14,
            v7);
        }
      }
      else
      {
        v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v11,
            v12,
            v13,
            3u,
            0xEu,
            0x33u,
            (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
            a1);
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          v10,
          3u,
          0xEu,
          0x32u,
          (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
          a1);
      }
    }
  }
  return 0;
}
