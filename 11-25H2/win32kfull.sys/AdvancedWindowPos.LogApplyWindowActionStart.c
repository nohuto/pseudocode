/*
 * XREFs of ?LogApplyWindowActionStart@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?ApplyStart@ApplyWindowAction@InputTraceLogging@@SAXPEAUHWND__@@PEBGKKUtagRECT@@PEBDHUtagPOINT@@UtagSIZE@@032I422@Z
 *     ?GetApplyReasonString@AdvancedWindowPos@@YAPEBGW4ApplyReason@1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

void __fastcall AdvancedWindowPos::LogApplyWindowActionStart(const struct tagWND *a1, unsigned int *a2, int a3)
{
  const struct tagWND *v4; // rdx
  const char *StateString; // r13
  struct tagRECT v6; // xmm7
  struct tagPOINT v7; // rbx
  struct tagRECT v8; // xmm8
  unsigned int v9; // r14d
  int v10; // ebp
  struct tagRECT v11; // xmm6
  HWND v12; // r15
  struct tagSIZE v13; // rdi
  struct tagPOINT v14; // rsi
  int WindowState; // eax
  const char *v16; // rax
  __int64 v17; // rcx
  HWND *v18; // r10
  const char *v19; // rdx
  __int64 v20; // rdx
  char v21; // bl
  char v22; // di
  __int64 UserSessionState; // rax
  struct tagRECT v24; // [rsp+80h] [rbp-A8h] BYREF
  struct tagRECT v25; // [rsp+90h] [rbp-98h] BYREF
  struct tagRECT v26; // [rsp+A0h] [rbp-88h] BYREF
  struct tagRECT v27; // [rsp+B0h] [rbp-78h] BYREF
  const unsigned __int16 *ApplyReasonString; // [rsp+130h] [rbp+8h]

  v4 = a1;
  if ( (*a2 & 0x20) != 0 )
  {
    StateString = AdvancedWindowPos::GetStateString(a2[10], a1);
  }
  else
  {
    StateString = (const char *)&unk_1403781D9;
  }
  v6 = *(struct tagRECT *)(a2 + 19);
  v7 = *(struct tagPOINT *)(a2 + 25);
  v8 = *(struct tagRECT *)(a2 + 15);
  v9 = a2[24];
  v10 = *(_BYTE *)(*((_QWORD *)v4 + 5) + 20LL) & 0x40;
  v11 = *(struct tagRECT *)(a2 + 11);
  v12 = (HWND)*((_QWORD *)a2 + 4);
  v13 = *(struct tagSIZE *)(a2 + 5);
  v14 = *(struct tagPOINT *)(a2 + 3);
  WindowState = AdvancedWindowPos::GetWindowState(v4);
  v16 = AdvancedWindowPos::GetStateString(WindowState);
  v24 = v6;
  v25 = v8;
  v17 = *((_QWORD *)a1 + 5);
  v26 = v11;
  v27 = *(struct tagRECT *)(v17 + 88);
  ApplyReasonString = AdvancedWindowPos::GetApplyReasonString(a3, (__int64)v16);
  InputTraceLogging::ApplyWindowAction::ApplyStart(
    *v18,
    ApplyReasonString,
    *a2,
    a2[1],
    &v27,
    v19,
    v10,
    v14,
    v13,
    v12,
    StateString,
    &v26,
    v9,
    v7,
    &v25,
    &v24);
  v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x9Eu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      (const char *)ApplyReasonString);
  }
}
