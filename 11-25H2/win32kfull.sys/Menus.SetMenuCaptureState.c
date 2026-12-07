/*
 * XREFs of Menus::SetMenuCaptureState
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

char __fastcall Menus::SetMenuCaptureState(__int64 a1, char a2)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdi
  char v9; // bl
  char v10; // di
  void *v11; // r9
  char v12; // bl
  char v13; // di
  void *v14; // r9
  __int64 v15; // rbp
  char v16; // bl
  char v17; // si
  __int64 UserSessionState; // rax

  v4 = *((_QWORD *)PtiCurrent() + 59);
  if ( v4 )
  {
    if ( !a2 )
    {
      *(_DWORD *)(v4 + 500) &= ~0x100000u;
      return 1;
    }
    v6 = ValidateHwnd(a1);
    v8 = v6;
    if ( v6 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v6 + 16) + 472LL) == v4 )
      {
        v15 = *(_QWORD *)(v4 + 128);
        if ( v15 == v6 )
        {
          *(_DWORD *)(v4 + 500) |= 0x100000u;
          *(_DWORD *)(v4 + 172) = 4;
          return 1;
        }
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(UserSessionState + 56744),
            3u,
            0xEu,
            0x34u,
            (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
            v15,
            v8);
        }
      }
      else
      {
        v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 56744);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v12,
            v13,
            v14,
            3u,
            0xEu,
            0x33u,
            (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
            a1);
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 56744);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          v11,
          3u,
          0xEu,
          0x32u,
          (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
          a1);
      }
    }
  }
  return 0;
}
