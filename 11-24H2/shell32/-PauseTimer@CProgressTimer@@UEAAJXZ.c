/*
 * XREFs of ?PauseTimer@CProgressTimer@@UEAAJXZ @ 0x18037E080
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x1801397B0 (-_GetTick@CProgressTimer@@AEAA_KXZ.c)
 */

__int64 __fastcall CProgressTimer::PauseTimer(CProgressTimer *this)
{
  CProgressTimer *v2; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( ++*((_DWORD *)this + 2222) == 1 )
    *((LARGE_INTEGER *)this + 1112) = CProgressTimer::_GetTick(v2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
