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

void __fastcall xxxDW_SendDestroyMessages(const struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const struct tagWND *v11; // rsi
  __int64 v12; // rbx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 UserSessionState; // rax
  ULONG_PTR v19[2]; // [rsp+50h] [rbp-28h] BYREF
  RECT BugCheckParameter3; // [rsp+60h] [rbp-18h] BYREF

  xxxMoveFocusAway(a1, a2);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
  if ( CurrentProcessWin32Process )
  {
    v5 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v6 = *(_QWORD *)(CurrentProcessWin32Process + 664);
  if ( v6 && a1 == *(const struct tagWND **)(v6 + 112) )
  {
    xxxDisownClipboard(a1, v5);
  }
  else if ( *(_QWORD *)(W32GetUserSessionState(v6) + 51032) )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v8) + 51032);
    if ( a1 == *(const struct tagWND **)(v8 + 112) )
    {
      UserSessionState = W32GetUserSessionState(v8);
      HMAssignmentUnlock(*(_QWORD *)(UserSessionState + 51032) + 112LL);
    }
  }
  PtiCurrent(v8, v7);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) & 0x20) != 0 )
  {
    xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 626LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
    *(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) &= ~0x20u;
  }
  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 2LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
  v11 = (const struct tagWND *)*((_QWORD *)a1 + 14);
  while ( v11 )
  {
    v12 = *((_QWORD *)v11 + 11);
    v13 = PtiCurrent(v10, v9);
    Win32HM_LockIntoThread<1>((__int64)v13, v12, (__int64 *)v19);
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)v11);
    xxxDW_SendDestroyMessages(v11, v14);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v15);
    v11 = (const struct tagWND *)v12;
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v19, v16) )
    {
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v19, v17);
      break;
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v19, v17);
  }
  xxxMoveFocusAway(a1, v9);
}
