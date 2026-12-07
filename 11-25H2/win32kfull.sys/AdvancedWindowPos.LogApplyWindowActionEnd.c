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
  __int64 v13; // rdx
  char v14; // si
  char v15; // bl
  char v16; // di
  __int64 UserSessionState; // rax
  char v18; // r14
  char v19; // bp
  __int64 v20; // rax
  char v21; // di
  int v22; // eax
  const char *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // [rsp+40h] [rbp-78h]
  struct tagRECT v28; // [rsp+80h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a1 + 5);
  v5 = *(struct tagRECT *)(v3 + 88);
  v6 = *(_BYTE *)(v3 + 20) & 0x40;
  WindowState = AdvancedWindowPos::GetWindowState(a1);
  StateString = AdvancedWindowPos::GetStateString(WindowState);
  v28 = v5;
  ApplyResultString = AdvancedWindowPos::GetApplyResultString(a2, v9, v10, (__int64)StateString);
  InputTraceLogging::ApplyWindowAction::ApplyEnd(*(HWND *)a1, ApplyResultString, &v28, v12, v6);
  v14 = 1;
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x9Fu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      (const char *)ApplyResultString);
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v19 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v18 || v19 )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    LODWORD(v27) = v5.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v20 + 56744),
      5u,
      4u,
      0xA0u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v27,
      v5.top,
      v5.right,
      v5.bottom,
      v5.right - v5.left,
      v5.bottom - v5.top);
  }
  v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v14 = 0;
  }
  if ( v21 || v14 )
  {
    v22 = AdvancedWindowPos::GetWindowState(a1);
    v23 = AdvancedWindowPos::GetStateString(v22);
    v26 = W32GetUserSessionState(v25, v24);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v21,
      v14,
      *(void **)(v26 + 56744),
      5u,
      4u,
      0xA1u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v23);
  }
}
