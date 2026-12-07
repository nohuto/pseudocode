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
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // r13
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  char v11; // r15
  __int64 **v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO **Window; // rsi
  __int64 v20; // rdx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rbx
  struct tagWND **v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdx
  struct tagTHREADINFO *v34; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  _BYTE v38[8]; // [rsp+98h] [rbp-41h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-31h] BYREF
  _QWORD v41[2]; // [rsp+B8h] [rbp-21h] BYREF
  ULONG_PTR v42[2]; // [rsp+C8h] [rbp-11h] BYREF
  __int64 v43[10]; // [rsp+D8h] [rbp-1h] BYREF

  v6 = 0LL;
  v8 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v8 + 134, 0, 0) & 1) != 0 )
  {
    return 16399LL;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v7);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_4;
  }
  v36 = PsGetCurrentProcessWin32Process(v10);
  if ( v36 )
  {
    v36 &= -(__int64)(*(_QWORD *)v36 != 0LL);
  }
  v11 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v36) )
  {
LABEL_4:
    v11 = 0;
  }
  v12 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v43, 0LL);
  v15 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
  v16 = *(unsigned __int16 *)(v15 + 884);
  UserSessionState = W32GetUserSessionState(v15, v17);
  Window = (struct tagTHREADINFO **)xxxCreateWindowEx(
                                      0,
                                      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 884LL),
                                      v16,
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
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v43, v20);
  if ( !Window )
  {
    return 16399LL;
  }
  v21 = PtiCurrent();
  LOBYTE(v22) = 9;
  v23 = HMAllocObject((__int64)v21, 0LL, v22, 64LL);
  v24 = v23;
  if ( !v23 )
  {
    xxxDestroyWindow(Window);
    return 16399LL;
  }
  v25 = (struct tagWND **)(v23 + 48);
  v41[1] = Window;
  v41[0] = v23 + 48;
  HMAssignmentLock((__int64)v41, 0LL);
  v38[0] = 0;
  v39 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v38);
  xxxSetWindowLongPtr(*v25, 0, *(_QWORD *)v24, 0, 0);
  if ( v38[0] )
  {
    --*(_DWORD *)(v39 + 28);
  }
  *(_QWORD *)(v24 + 56) = a5;
  *(_DWORD *)(v24 + 40) = 0;
  v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 54232);
  *(_QWORD *)(v24 + 24) = v28;
  *(_QWORD *)(W32GetUserSessionState(v28, v29) + 54232) = v24;
  *(_QWORD *)(v24 + 32) = *((_QWORD *)v8 + 84);
  *((_QWORD *)v8 + 84) = v24;
  Win32HM_LockIntoThread<0>((__int64)v8, v24, v42);
  Win32HM_LockIntoThread<0>((__int64)v8, (__int64)Window, BugCheckParameter3);
  xxxChangeMonitorFlags(v24, a4);
  if ( (*(_BYTE *)(_HMPheFromObject(v24) + 25) & 1) != 0 )
  {
    HMAssignmentUnlock((__int64)v25);
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v32) )
    {
      xxxDestroyWindow(Window);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v33);
    v34 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v34, v42);
    return 16399LL;
  }
  *a1 = *(_QWORD *)v24;
  if ( *v25 )
  {
    v6 = *(_QWORD *)*v25;
  }
  *a2 = v6;
  *a3 = *(_DWORD *)(W32GetUserSessionState(v31, v30) + 54240);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v37);
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v42);
  return 0LL;
}
