/*
 * XREFs of ?LogApplyWindowActionEnd@AdvancedWindowPos@@YAXPEAUtagWND@@W4ApplyWindowActionResult@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?ApplyEnd@ApplyWindowAction@InputTraceLogging@@SAXPEAUHWND__@@PEBGUtagRECT@@PEBDH@Z
 *     ?GetApplyResultString@AdvancedWindowPos@@YAPEBGW4ApplyWindowActionResult@1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall AdvancedWindowPos::LogApplyWindowActionEnd(const struct tagWND *a1, int a2)
{
  __int64 v3; // rax
  struct tagRECT v5; // xmm6
  int v6; // ebx
  int WindowState; // eax
  const char *StateString; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const unsigned __int16 *ApplyResultString; // rbp
  const char *v12; // r9
  char v13; // si
  char v14; // bl
  char v15; // di
  __int64 UserSessionState; // rax
  char v17; // r14
  char v18; // bp
  __int64 v19; // rax
  char v20; // di
  int v21; // eax
  const char *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // [rsp+40h] [rbp-78h]
  struct tagRECT v26; // [rsp+80h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a1 + 5);
  v5 = *(struct tagRECT *)(v3 + 88);
  v6 = *(_BYTE *)(v3 + 20) & 0x40;
  WindowState = AdvancedWindowPos::GetWindowState(a1);
  StateString = AdvancedWindowPos::GetStateString(WindowState);
  v26 = v5;
  ApplyResultString = AdvancedWindowPos::GetApplyResultString(a2, v9, v10, (__int64)StateString);
  InputTraceLogging::ApplyWindowAction::ApplyEnd(*(HWND *)a1, ApplyResultString, &v26, v12, v6);
  v13 = 1;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x9Eu,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      (const char *)ApplyResultString);
  }
  v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v18 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v17 || v18 )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v25) = v5.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v19 + 56744),
      5u,
      4u,
      0x9Fu,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v25,
      v5.top,
      v5.right,
      v5.bottom,
      v5.right - v5.left,
      v5.bottom - v5.top);
  }
  v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v13 = 0;
  }
  if ( v20 || v13 )
  {
    v21 = AdvancedWindowPos::GetWindowState(a1);
    v22 = AdvancedWindowPos::GetStateString(v21);
    v24 = W32GetUserSessionState(v23);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v20,
      v13,
      *(void **)(v24 + 56744),
      5u,
      4u,
      0xA0u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v22);
  }
}
