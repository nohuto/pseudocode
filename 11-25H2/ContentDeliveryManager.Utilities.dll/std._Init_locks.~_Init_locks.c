/*
 * XREFs of ??1_Init_locks@std@@QEAA@XZ
 * Callers:
 *     std::_dynamic_atexit_destructor_for__initlocks__
 *     std::_dynamic_atexit_destructor_for__initlocks___0
 * Callees:
 *     _Mtxdst
 */

void __fastcall std::_Init_locks::~_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v2; // rdi

  if ( _InterlockedDecrement(&dword_18017D040) < 0 )
  {
    v1 = &CriticalSection;
    v2 = 4LL;
    do
    {
      Mtxdst(v1++);
      --v2;
    }
    while ( v2 );
  }
}
