/*
 * XREFs of ?vLock@NEEDGRELOCK@@QEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall NEEDGRELOCK::vLock(NEEDGRELOCK *this, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE **v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  *(_QWORD *)this = 0LL;
  if ( (_BYTE)a2 )
  {
    v5 = *(_ERESOURCE ***)(W32GetSessionState(this, a2, a3, a4) + 88);
    *(_QWORD *)this = *v5 + 11;
    GreAcquireSemaphore<2,>(v5, v6, v7);
  }
}
