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
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 SessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8

  *(_QWORD *)this = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (v6 + 8) & -(__int64)(v6 != 0);
  if ( !v7 || !PDEVOBJ::bAllowShareAccess(a2) || !*(_DWORD *)(v7 + 348) && !*(_DWORD *)(v7 + 352) )
  {
    *(_QWORD *)this = *(_QWORD *)a2 + 80LL;
    SessionState = W32GetSessionState(v5);
    GreAcquireSemaphore<6,>(*(_ERESOURCE ***)(SessionState + 88), v9, v10);
  }
  return this;
}
