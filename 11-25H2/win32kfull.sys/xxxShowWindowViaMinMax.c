/*
 * XREFs of ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

bool __fastcall xxxShowWindowViaMinMax(const struct tagWND *a1, __int64 a2, int a3)
{
  unsigned __int8 v6; // di
  unsigned int v7; // r14d
  struct tagWND *v8; // rdx
  bool result; // al
  char v10; // si
  char v11; // bp
  __int64 UserSessionState; // rax
  __int128 v13; // [rsp+50h] [rbp-68h] BYREF
  __int64 v14; // [rsp+60h] [rbp-58h]
  unsigned int v15; // [rsp+68h] [rbp-50h]
  char v16; // [rsp+6Ch] [rbp-4Ch]
  __int128 v17; // [rsp+70h] [rbp-48h] BYREF

  v6 = (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 && IsArranged(a1);
  v7 = *(unsigned __int8 *)(a2 + 4);
  v14 = 0LL;
  v15 = -1;
  v16 = 0;
  v13 = 0LL;
  v17 = 0LL;
  xxxMinMaximizeEx((__int64)a1, v7, a3, (struct tagMONITOR **)&v13);
  if ( (a3 & 0x20) != 0 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 56744),
        4u,
        0xCu,
        0xFu,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        a1,
        v7);
    }
    LOBYTE(v8) = 1;
    NotifyShell::TrackedWindowPosChanged(a1, v8);
  }
  if ( v16 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(a1, 2, &v17, v15);
  }
  result = IsArranged(a1);
  if ( v6 != result )
  {
    return NotifyShell::ArrangementCompleted(a1, v15, v6 + 1);
  }
  return result;
}
