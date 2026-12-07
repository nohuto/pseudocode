/*
 * XREFs of ??1SPRITELOCK@@QEAA@XZ
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall SPRITELOCK::~SPRITELOCK(SPRITELOCK *this)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( *(_QWORD *)this )
  {
    SessionState = W32GetSessionState(this);
    GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(SessionState + 88), v2, v3);
  }
}
