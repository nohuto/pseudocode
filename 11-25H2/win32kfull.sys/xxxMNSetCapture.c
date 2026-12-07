/*
 * XREFs of xxxMNSetCapture
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNEndMenuStateInternal
 *     xxxMNKeyDown
 *     xxxMNStartMenu
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     xxxWindowEvent
 */

void __fastcall xxxMNSetCapture(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = PtiCurrent();
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
    BugCheckParameter3,
    *(_QWORD *)(**(_QWORD **)a1 + 8LL));
  xxxCapture(v4, *(struct tagWND **)(**(_QWORD **)a1 + 8LL), 4);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v5);
  v6 = *((_QWORD *)v4 + 59);
  *(_DWORD *)(v6 + 500) |= 0x100000u;
  *(_DWORD *)(a2 + 8) |= 0x40000u;
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v7) + 20064) )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20064);
    if ( *(_QWORD *)(v11 + 136) )
    {
      v13 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20064);
      if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v13 + 136) + 16LL) == v4 )
      {
        UserSessionState = W32GetUserSessionState(v13, v12);
        xxxWindowEvent(0x80000004, *(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 136LL), 0, 1, 33);
      }
    }
  }
}
