/*
 * XREFs of ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x180130900
 * Callers:
 *     <none>
 * Callees:
 *     ?_MillisecondsFromTick@@YA_K_K@Z @ 0x180130B7C (-_MillisecondsFromTick@@YA_K_K@Z.c)
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x180130C00 (-_GetTick@CProgressTimer@@AEAA_KXZ.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsActualElapsed(CProgressTimer *this, unsigned __int64 *a2)
{
  CProgressTimer *v4; // rcx
  unsigned __int64 Tick; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  Tick = CProgressTimer::_GetTick(v4);
  *a2 = _MillisecondsFromTick(Tick - *((_QWORD *)this + 1119));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
