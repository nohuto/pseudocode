/*
 * XREFs of ??0_Init_locks@std@@QEAA@XZ
 * Callers:
 *     std::_dynamic_initializer_for__initlocks__
 *     std::_dynamic_initializer_for__initlocks___0
 * Callees:
 *     _Mtxinit
 */

std::_Init_locks *__fastcall std::_Init_locks::_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rdi

  if ( !_InterlockedIncrement(&dword_180180240) )
  {
    v2 = &CriticalSection;
    v3 = 4LL;
    do
    {
      Mtxinit(v2++);
      --v3;
    }
    while ( v3 );
  }
  return this;
}
