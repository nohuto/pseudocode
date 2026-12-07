/*
 * XREFs of ??0SPRITELOCK@@QEAA@AEAVPDEVOBJ@@@Z
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 */

SPRITELOCK *__fastcall SPRITELOCK::SPRITELOCK(SPRITELOCK *this, struct PDEVOBJ *a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 SessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8

  *(_QWORD *)this = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 + 8;
  v10 = -v8;
  v11 = v9 & -(__int64)(v10 != 0);
  if ( !v11 || !PDEVOBJ::bAllowShareAccess(a2, v5, v10, v7) || !*(_DWORD *)(v11 + 348) && !*(_DWORD *)(v11 + 352) )
  {
    *(_QWORD *)this = *(_QWORD *)a2 + 80LL;
    SessionState = W32GetSessionState(v6, v5, v10, v7);
    GreAcquireSemaphore<6,>(*(_ERESOURCE ***)(SessionState + 88), v13, v14);
  }
  return this;
}
