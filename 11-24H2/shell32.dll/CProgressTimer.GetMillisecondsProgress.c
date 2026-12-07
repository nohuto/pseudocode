/*
 * XREFs of ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ
 *     ?_MillisecondsFromTick@@YA_K_K@Z
 */

__int64 __fastcall CProgressTimer::GetMillisecondsProgress(CProgressTimer *this, unsigned __int64 *a2)
{
  CProgressTimer *v4; // rcx
  LARGE_INTEGER Tick; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 2222) )
  {
    Tick = *(LARGE_INTEGER *)((char *)this + 8896);
  }
  else
  {
    Tick = CProgressTimer::_GetTick(v4);
  }
  *a2 = _MillisecondsFromTick(Tick.QuadPart - *((_QWORD *)this + 1119));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
