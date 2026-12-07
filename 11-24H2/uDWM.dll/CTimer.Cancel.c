/*
 * XREFs of ?Cancel@CTimer@@QEAAJXZ
 * Callers:
 *     ?_SetTimer@CAnimationClock@@AEAAJK@Z
 *     ?Reset@CAnimationClock@@QEAAJK@Z
 * Callees:
 *     ?_DestroyThreadPoolTimer@CTimer@@AEAAX_N@Z
 */

__int64 __fastcall CTimer::Cancel(CTimer *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  unsigned int v3; // edi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_QWORD *)this + 7) )
  {
    CTimer::_DestroyThreadPoolTimer(this, 0);
  }
  else
  {
    v3 = -2147019873;
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v3;
}
