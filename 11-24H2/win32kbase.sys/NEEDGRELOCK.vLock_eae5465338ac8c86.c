/*
 * XREFs of ?vLock@NEEDGRELOCK@@QEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall NEEDGRELOCK::vLock(NEEDGRELOCK *this, char a2)
{
  _ERESOURCE **v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8

  *(_QWORD *)this = 0LL;
  if ( a2 )
  {
    v3 = *(_ERESOURCE ***)(W32GetSessionState(this) + 88);
    *(_QWORD *)this = *v3 + 11;
    GreAcquireSemaphore<2,>(v3, v4, v5);
  }
}
