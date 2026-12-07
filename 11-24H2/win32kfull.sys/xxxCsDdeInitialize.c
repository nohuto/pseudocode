/*
 * XREFs of xxxCsDdeInitialize
 * Callers:
 *     NtUserDdeInitialize
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     xxxChangeMonitorFlags
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxCsDdeInitialize(_QWORD *a1, _QWORD *a2, _DWORD *a3, int a4, __int64 a5)
{
  __int64 v6; // r14
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // r13
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  char v11; // r15
  __int64 **v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // esi
  __int64 UserSessionState; // rax
  struct tagTHREADINFO **Window; // rsi
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdi
  struct tagWND **v26; // r15
  AtomicExecutionCheck *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct tagTHREADINFO *v38; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp-31h] BYREF
  _QWORD v44[2]; // [rsp+A8h] [rbp-21h] BYREF
  ULONG_PTR v45[2]; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v46[10]; // [rsp+C8h] [rbp-1h] BYREF

  v6 = 0LL;
  v8 = PtiCurrent((__int64)a1, (__int64)a2);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v8 + 134, 0, 0) & 1) != 0 )
  {
    return 16399LL;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v7);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_4;
  }
  v40 = PsGetCurrentProcessWin32Process(v10);
  if ( v40 )
  {
    v40 &= -(__int64)(*(_QWORD *)v40 != 0LL);
  }
  v11 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v40) )
  {
LABEL_4:
    v11 = 0;
  }
  v12 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v46, 0LL);
  v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
  v15 = *(unsigned __int16 *)(v14 + 884);
  UserSessionState = W32GetUserSessionState(v14);
  Window = (struct tagTHREADINFO **)xxxCreateWindowEx(
                                      0,
                                      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 884LL),
                                      v15,
                                      0LL,
                                      -1073741824,
                                      0,
                                      0,
                                      0,
                                      0,
                                      0LL,
                                      v12,
                                      0LL,
                                      hModuleWin,
                                      0LL,
                                      0,
                                      0x30Au,
                                      v11,
                                      0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v46, v18);
  if ( !Window )
  {
    return 16399LL;
  }
  v21 = PtiCurrent(v20, v19);
  LOBYTE(v22) = 9;
  v23 = HMAllocObject((__int64)v21, 0LL, v22, 64LL);
  v25 = v23;
  if ( !v23 )
  {
    xxxDestroyWindow(Window, v24);
    return 16399LL;
  }
  v26 = (struct tagWND **)(v23 + 48);
  v44[1] = Window;
  v44[0] = v23 + 48;
  HMAssignmentLock((__int64)v44, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v27);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v29, v28);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  xxxSetWindowLongPtr(*v26, 0LL, *(_QWORD *)v25, 0, 0);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  *(_QWORD *)(v25 + 56) = a5;
  *(_DWORD *)(v25 + 40) = 0;
  v32 = *(_QWORD *)(W32GetUserSessionState(v31) + 54232);
  *(_QWORD *)(v25 + 24) = v32;
  *(_QWORD *)(W32GetUserSessionState(v32) + 54232) = v25;
  *(_QWORD *)(v25 + 32) = *((_QWORD *)v8 + 84);
  *((_QWORD *)v8 + 84) = v25;
  Win32HM_LockIntoThread<0>((__int64)v8, v25, v45);
  Win32HM_LockIntoThread<0>((__int64)v8, (__int64)Window, BugCheckParameter3);
  xxxChangeMonitorFlags(v25, a4);
  if ( (*(_BYTE *)(_HMPheFromObject(v25) + 25) & 1) != 0 )
  {
    HMAssignmentUnlock((__int64)v26);
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v34) )
    {
      xxxDestroyWindow(Window, v35);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v35);
    v38 = PtiCurrent(v37, v36);
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v38, v45);
    return 16399LL;
  }
  *a1 = *(_QWORD *)v25;
  if ( *v26 )
  {
    v6 = *(_QWORD *)*v26;
  }
  *a2 = v6;
  *a3 = *(_DWORD *)(W32GetUserSessionState(v33) + 54240);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v41);
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v45, v42);
  return 0LL;
}
