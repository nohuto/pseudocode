/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ
 * Callers:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v1;
}
