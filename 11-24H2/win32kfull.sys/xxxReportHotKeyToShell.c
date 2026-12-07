/*
 * XREFs of ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 * Callers:
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?GetThread@ShellWindowManagement@@YAPEBUtagTHREADINFO@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     HMValidateHandleNoSecure
 */

char __fastcall xxxReportHotKeyToShell(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v5; // ebx
  __int64 v7; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbp
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rax
  __int16 v16; // bx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  char result; // al
  __int64 v24; // rdx
  ShellWindowManagement *v25; // rcx
  __int64 v26; // r8
  const struct tagTHREADINFO *Thread; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v29[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v7 = a2;
  if ( a4 )
  {
    LOBYTE(a2) = 1;
    v11 = HMValidateHandleNoSecure(a4, a2);
    if ( v11 )
    {
      v12 = PtiCurrent(v10, v9);
      Win32HM_LockIntoThread<1>((__int64)v12, (__int64)a1, (__int64 *)v29);
      v15 = PtiCurrent(v14, v13);
      Win32HM_LockIntoThread<1>((__int64)v15, v11, (__int64 *)BugCheckParameter3);
      v16 = 1026;
      v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 20064);
      if ( (a5 & 2) != 0 && v18 && (*(_BYTE *)(v18 + 500) & 1) == 0 )
      {
        v16 = 1538;
      }
      v5 = (unsigned __int8)xxxSetForegroundWindowWithOptions(v11, 0x1Fu, v16, 0);
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v19);
      a1 = (_QWORD *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v29, v20);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v21);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v29, v22);
    }
  }
  result = NotifyShell::ShellHotKey(a1, v7, a3, v5);
  if ( result )
  {
    if ( a1 )
    {
      Thread = (const struct tagTHREADINFO *)a1[2];
    }
    else
    {
      Thread = ShellWindowManagement::GetThread(v25, v24);
    }
    LOBYTE(v26) = a5 & 1;
    return LastWokenThread::Set((__int64)Thread, 1LL, v26);
  }
  return result;
}
