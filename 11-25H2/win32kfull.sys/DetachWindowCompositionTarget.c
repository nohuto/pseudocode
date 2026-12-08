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
  __int64 v6; // rdx
  __int64 v7; // rcx
  PETHREAD **v8; // rdi
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _KPROCESS *CurrentProcess; // rbx
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = (PETHREAD **)v5;
  if ( v5 && (v7 = *(_QWORD *)(v5 + 40), (((*(_WORD *)(v7 + 42) & 0x2FFF) - 669) & 0xFFFFFFFD) != 0) )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v12, v11, v13, v14);
    if ( CurrentProcess == PsGetThreadProcess(*v8[2]) )
    {
      v9 = (unsigned int)_DetachWindowCompositionTarget((struct tagWND *)v8, a2) == 0 ? 0xC0000225 : 0;
    }
    else
    {
      v9 = -1073741790;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  }
  else
  {
    v9 = -1073741823;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
