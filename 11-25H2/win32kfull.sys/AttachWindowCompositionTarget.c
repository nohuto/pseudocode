/*
 * XREFs of ?AttachWindowCompositionTarget@@YAJPEAUHWND__@@KPEAUCompositionObject@@@Z
 * Callers:
 *     NtUserCreateDCompositionHwndTarget
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 */

__int64 __fastcall AttachWindowCompositionTarget(__int64 a1, unsigned int a2, struct CompositionObject *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  PETHREAD **v10; // rdi
  unsigned int v11; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _KPROCESS *CurrentProcess; // rbx
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = (PETHREAD **)v7;
  if ( v7 && (v9 = *(_QWORD *)(v7 + 40), (((*(_WORD *)(v9 + 42) & 0x2FFF) - 669) & 0xFFFFFFFD) != 0) )
  {
    Win32HM_LockIntoThread<0>(v6, v7, BugCheckParameter3);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v14, v13, v15, v16);
    if ( CurrentProcess == PsGetThreadProcess(*v10[2]) )
    {
      v11 = _AttachWindowCompositionTarget((struct tagWND *)v10, a2, a3);
    }
    else
    {
      v11 = -1073741790;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
  }
  else
  {
    v11 = -1073741811;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v11;
}
