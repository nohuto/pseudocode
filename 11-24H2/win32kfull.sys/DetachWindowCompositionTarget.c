/*
 * XREFs of ?DetachWindowCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callers:
 *     NtUserDestroyDCompositionHwndTarget
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 */

__int64 __fastcall DetachWindowCompositionTarget(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  PETHREAD **v6; // rdi
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _KPROCESS *CurrentProcess; // rbx
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v6 = (PETHREAD **)v5;
  if ( v5 && (((*(_WORD *)(*(_QWORD *)(v5 + 40) + 42LL) & 0x2FFF) - 669) & 0xFFFFFFFD) != 0 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v10, v9, v11, v12);
    if ( CurrentProcess == PsGetThreadProcess(*v6[2]) )
    {
      v7 = (unsigned int)_DetachWindowCompositionTarget((struct tagWND *)v6, a2) == 0 ? 0xC0000225 : 0;
    }
    else
    {
      v7 = -1073741790;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
  }
  else
  {
    v7 = -1073741823;
  }
  UserSessionSwitchLeaveCrit();
  return v7;
}
