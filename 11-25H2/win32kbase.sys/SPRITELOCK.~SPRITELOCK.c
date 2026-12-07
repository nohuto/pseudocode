/*
 * XREFs of ??1SPRITELOCK@@QEAA@XZ
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall SPRITELOCK::~SPRITELOCK(SPRITELOCK *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( *(_QWORD *)this )
  {
    SessionState = W32GetSessionState(this, a2, a3, a4);
    GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(SessionState + 88), v5, v6);
  }
}
