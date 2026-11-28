/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x180347C78
 * Callers:
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x180347840 (-ForceShow@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x180347CF0 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  unsigned int v1; // esi
  char *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 v4; // rcx

  v1 = 0;
  v2 = (char *)this + 40;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v4 = *((_QWORD *)v2 + 1);
  if ( v4 )
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  if ( v3 )
    LeaveCriticalSection(v3);
  return v1;
}
