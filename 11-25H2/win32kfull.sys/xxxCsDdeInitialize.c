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
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     xxxChangeMonitorFlags
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxCsDdeInitialize(_QWORD *a1, _QWORD *a2, _DWORD *a3, unsigned int a4, __int64 a5)
{
  __int64 v6; // r14
  struct tagTHREADINFO *v7; // r13
  _QWORD *CurrentProcessWin32Process; // rax
  char v9; // r15
  __int64 **v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO **Window; // rsi
  __int64 v18; // rdx
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rbx
  struct tagWND **v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  struct tagTHREADINFO *v32; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  _BYTE v36[8]; // [rsp+98h] [rbp-41h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-31h] BYREF
  _QWORD v39[2]; // [rsp+B8h] [rbp-21h] BYREF
  ULONG_PTR v40[2]; // [rsp+C8h] [rbp-11h] BYREF
  __int64 v41[10]; // [rsp+D8h] [rbp-1h] BYREF

  v6 = 0LL;
  v7 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v7 + 134, 0, 0) & 1) != 0 )
  {
    return 16399LL;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_4;
  }
  v34 = PsGetCurrentProcessWin32Process();
  if ( v34 )
  {
    v34 &= -(__int64)(*(_QWORD *)v34 != 0LL);
  }
  v9 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v34) )
  {
LABEL_4:
    v9 = 0;
  }
  v10 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v41, 0LL);
  v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 21056);
  v14 = *(unsigned __int16 *)(v13 + 884);
  UserSessionState = W32GetUserSessionState(v13, v15);
  Window = (struct tagTHREADINFO **)xxxCreateWindowEx(
                                      0,
                                      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 884LL),
                                      v14,
                                      0LL,
                                      -1073741824,
                                      0,
                                      0,
                                      0,
                                      0,
                                      0LL,
                                      v10,
                                      0LL,
                                      hModuleWin,
                                      0LL,
                                      0,
                                      0x30Au,
                                      v9,
                                      0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v41, v18);
  if ( !Window )
  {
    return 16399LL;
  }
  v19 = PtiCurrent();
  LOBYTE(v20) = 9;
  v21 = HMAllocObject((__int64)v19, 0LL, v20, 64LL);
  v22 = v21;
  if ( !v21 )
  {
    xxxDestroyWindow(Window);
    return 16399LL;
  }
  v23 = (struct tagWND **)(v21 + 48);
  v39[1] = Window;
  v39[0] = v21 + 48;
  HMAssignmentLock((__int64)v39, 0LL);
  v36[0] = 0;
  v37 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v36);
  xxxSetWindowLongPtr(*v23, 0, *(_QWORD *)v22, 0, 0);
  if ( v36[0] )
  {
    --*(_DWORD *)(v37 + 28);
  }
  *(_QWORD *)(v22 + 56) = a5;
  *(_DWORD *)(v22 + 40) = 0;
  v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 54232);
  *(_QWORD *)(v22 + 24) = v26;
  *(_QWORD *)(W32GetUserSessionState(v26, v27) + 54232) = v22;
  *(_QWORD *)(v22 + 32) = *((_QWORD *)v7 + 84);
  *((_QWORD *)v7 + 84) = v22;
  Win32HM_LockIntoThread<0>((__int64)v7, v22, v40);
  Win32HM_LockIntoThread<0>((__int64)v7, (__int64)Window, BugCheckParameter3);
  xxxChangeMonitorFlags(v22, a4);
  if ( (*(_BYTE *)(_HMPheFromObject(v22) + 25) & 1) != 0 )
  {
    HMAssignmentUnlock((__int64)v23);
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v30) )
    {
      xxxDestroyWindow(Window);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v31);
    v32 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v32, v40);
    return 16399LL;
  }
  *a1 = *(_QWORD *)v22;
  if ( *v23 )
  {
    v6 = *(_QWORD *)*v23;
  }
  *a2 = v6;
  *a3 = *(_DWORD *)(W32GetUserSessionState(v29, v28) + 54240);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v35);
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v40);
  return 0LL;
}
