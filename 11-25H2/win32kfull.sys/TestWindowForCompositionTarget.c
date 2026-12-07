/*
 * XREFs of ?TestWindowForCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callers:
 *     NtUserCreateDCompositionHwndTarget
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WindowHasCompositionTarget@@YAHPEAUtagWND@@K@Z
 */

__int64 __fastcall TestWindowForCompositionTarget(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  PETHREAD **v7; // rdi
  unsigned int v8; // ebx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _KPROCESS *CurrentProcess; // rbx
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v7 = (PETHREAD **)v4;
  if ( v4 && (v6 = *(_QWORD *)(v4 + 40), (((*(_WORD *)(v6 + 42) & 0x2FFF) - 669) & 0xFFFFFFFD) != 0) )
  {
    v10 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v7, BugCheckParameter3);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v12, v11, v13, v14);
    if ( CurrentProcess == PsGetThreadProcess(*v7[2]) )
    {
      v8 = (unsigned int)WindowHasCompositionTarget((struct tagWND *)v7, a2) != 0 ? 0x803E0006 : 0;
    }
    else
    {
      v8 = -1073741790;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  }
  else
  {
    v8 = -1073741811;
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
