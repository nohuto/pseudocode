/*
 * XREFs of ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callers:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 * Callees:
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qdsddddddds
 */

__int64 __fastcall CRecalcState::CRecalcState(__int64 a1, const struct tagWND *a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int128 v8; // xmm0
  const struct tagWND *v9; // rdx
  char HasFullscreenState; // al
  char v11; // bl
  char v12; // al
  char v13; // bl
  int v14; // r14d
  int v15; // r12d
  int v16; // r15d
  int v17; // r13d
  int WindowState; // eax
  const char *StateString; // rbp
  unsigned __int8 ThreadId; // al
  __int64 v21; // rsi
  char v22; // di
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  const char *v26; // r11
  __int64 v28; // [rsp+20h] [rbp-D8h]
  __int64 v29; // [rsp+28h] [rbp-D0h]
  __int64 v30; // [rsp+30h] [rbp-C8h]
  __int64 v31; // [rsp+38h] [rbp-C0h]
  struct tagRECT v32; // [rsp+A0h] [rbp-58h] BYREF
  char v34; // [rsp+108h] [rbp+10h]
  int v35; // [rsp+110h] [rbp+18h]
  char v36; // [rsp+118h] [rbp+20h]

  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)a1 = &CRecalcState::`vftable';
  v4 = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = AdvancedWindowPos::GetWindowState(a2);
  *(_OWORD *)(v4 + 28) = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  v8 = (__int128)*CRecalcState::GetRestoreRect(&v32, a2);
  *(_BYTE *)(v4 + 60) = 0;
  *(_OWORD *)(v4 + 44) = v8;
  HasFullscreenState = AdvancedWindowPos::HasFullscreenState(a2, v9);
  *(_DWORD *)(v4 + 64) = a4;
  v11 = 1;
  v34 = 1;
  *(_BYTE *)(v4 + 61) = HasFullscreenState;
  *(_QWORD *)(v4 + 72) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)a3, 1u);
  v32 = *(struct tagRECT *)(((*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) != 0 ? 0x10 : 0) + v4 + 28);
  *(_QWORD *)(v4 + 72) = CMonitorTopology::MonitorDataFromRect((CMonitorTopology *)a3, a2, &v32);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  v36 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
    v34 = 0;
  }
  if ( v12 || v11 )
  {
    v13 = *(_BYTE *)(v4 + 61);
    v14 = *(_DWORD *)(a3 + 12);
    v15 = *(_DWORD *)(v4 + 56);
    v16 = *(_DWORD *)(v4 + 52);
    v17 = *(_DWORD *)(v4 + 44);
    v35 = *(_DWORD *)(v4 + 48);
    WindowState = AdvancedWindowPos::GetWindowState(a2);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    ThreadId = (unsigned __int8)PsGetThreadId(**((PETHREAD **)a2 + 2));
    v21 = *(_QWORD *)a2;
    v22 = ThreadId;
    UserSessionState = W32GetUserSessionState(v24, v23);
    v26 = " (fullscreen)";
    if ( !v13 )
    {
      v26 = " ";
    }
    WPP_RECORDER_AND_TRACE_SF_qdsddddddds(
      WPP_GLOBAL_Control->Logger,
      v36,
      v34,
      *(void **)(UserSessionState + 56744),
      v28,
      v29,
      v30,
      v31,
      v21,
      v22,
      StateString,
      v17,
      v35,
      v16,
      v15,
      v16 - v17,
      v15 - v35,
      v14,
      v26);
    return a1;
  }
  return v4;
}
