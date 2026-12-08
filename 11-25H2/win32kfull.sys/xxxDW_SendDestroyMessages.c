/*
 * XREFs of xxxDW_SendDestroyMessages
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     xxxDW_SendDestroyMessages
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     xxxDW_SendDestroyMessages
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxDW_SendDestroyMessages(const struct tagWND *a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const struct tagWND *v9; // rsi
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF
  RECT v16; // [rsp+60h] [rbp-18h] BYREF

  xxxMoveFocusAway(a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v4 = *(_QWORD *)(CurrentProcessWin32Process + 664);
  if ( v4 && a1 == *(const struct tagWND **)(v4 + 112) )
  {
    xxxDisownClipboard(a1);
  }
  else if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 51032) )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 51032);
    if ( a1 == *(const struct tagWND **)(v8 + 112) )
    {
      UserSessionState = W32GetUserSessionState(v8, v7);
      HMAssignmentUnlock(*(_QWORD *)(UserSessionState + 51032) + 112LL);
    }
  }
  PtiCurrent();
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) & 0x20) != 0 )
  {
    xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 626LL, 0LL, 0LL, 0, 0, 0LL, 1, 1);
    *(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) &= ~0x20u;
  }
  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 2LL, 0LL, 0LL, 0, 0, 0LL, 1, 1);
  v9 = (const struct tagWND *)*((_QWORD *)a1 + 14);
  while ( v9 )
  {
    v10 = *((_QWORD *)v9 + 11);
    v11 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v11, v10, (__int64 *)BugCheckParameter3);
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v16, (__int64)v9);
    xxxDW_SendDestroyMessages(v9);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v16, v12);
    v9 = (const struct tagWND *)v10;
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v13) )
    {
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
      break;
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  }
  xxxMoveFocusAway(a1);
}
