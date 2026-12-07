/*
 * XREFs of ?ReleasePDevDwmStateAndWin32kLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 * Callers:
 *     ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleasePDevAndDwmStateLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall MANAGEDPRIMARIESTRACKER::ReleasePDevDwmStateAndWin32kLocks(MANAGEDPRIMARIESTRACKER *this)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rbx

  MANAGEDPRIMARIESTRACKER::ReleasePDevAndDwmStateLocks(this);
  if ( (*((_DWORD *)this + 104) & 1) != 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)this + 1) + 88LL) + 184LL))();
    *((_DWORD *)this + 104) &= ~1u;
    *((_QWORD *)SessionData + 2425) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)SessionData + 2424, 0);
    KeLeaveCriticalRegion();
  }
}
