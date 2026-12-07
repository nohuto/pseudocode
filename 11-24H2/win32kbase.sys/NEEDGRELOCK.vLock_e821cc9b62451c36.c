/*
 * XREFs of ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 */

void __fastcall NEEDGRELOCK::vLock(NEEDGRELOCK *this, struct PDEVOBJ *a2)
{
  __int64 v4; // rcx
  _ERESOURCE **v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  *(_QWORD *)this = 0LL;
  if ( *(_QWORD *)a2 && !PDEVOBJ::bAllowShareAccess(a2) && (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 0x8000) == 0 )
  {
    v5 = *(_ERESOURCE ***)(W32GetSessionState(v4) + 88);
    *(_QWORD *)this = *v5 + 11;
    GreAcquireSemaphore<2,>(v5, v6, v7);
  }
}
