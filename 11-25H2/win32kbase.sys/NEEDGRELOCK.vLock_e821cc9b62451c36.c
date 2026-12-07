/*
 * XREFs of ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 */

void __fastcall NEEDGRELOCK::vLock(NEEDGRELOCK *this, struct PDEVOBJ *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _ERESOURCE **v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8

  *(_QWORD *)this = 0LL;
  if ( *(_QWORD *)a2
    && !PDEVOBJ::bAllowShareAccess(a2, (__int64)a2, a3, a4)
    && (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 0x8000) == 0 )
  {
    v10 = *(_ERESOURCE ***)(W32GetSessionState(v7, v6, v8, v9) + 88);
    *(_QWORD *)this = *v10 + 11;
    GreAcquireSemaphore<2,>(v10, v11, v12);
  }
}
