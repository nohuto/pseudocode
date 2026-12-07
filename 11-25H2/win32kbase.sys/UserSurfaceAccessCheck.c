/*
 * XREFs of UserSurfaceAccessCheck
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetIsCurrentProcessWinstaLocked
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall UserSurfaceAccessCheck(__int64 a1)
{
  unsigned int v2; // ebx
  struct tagTHREADINFO *v3; // rax
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  _QWORD **v9; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx

  v2 = 0;
  v3 = PtiCurrent();
  v6 = (__int64)v3;
  if ( !a1
    || (v7 = *((_QWORD *)v3 + 62)) != 0 && (v9 = *(_QWORD ***)(v7 + 8), v4 = *v9, **v9 == a1)
    || (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 536), 0, 0) & 8) != 0
    || (unsigned int)UserUnsafeIsProcessDwm(**(_QWORD **)(v6 + 464), (__int64)v4, v6) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
    v13 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    v14 = *(_DWORD *)(v13 + 12) & 0x40010;
    if ( (_DWORD)v14 == 262160 && !(unsigned int)ApiSetIsCurrentProcessWinstaLocked(v14, v13, v11, v12) )
    {
      return 1;
    }
  }
  return v2;
}
