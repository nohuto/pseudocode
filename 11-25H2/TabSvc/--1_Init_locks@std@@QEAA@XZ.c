/*
 * XREFs of ??1_Init_locks@std@@QEAA@XZ @ 0x180016DE0
 * Callers:
 *     std::_dynamic_atexit_destructor_for__initlocks__ @ 0x180038E20 (std--_dynamic_atexit_destructor_for__initlocks__.c)
 * Callees:
 *     _Mtxdst @ 0x1800176FC (_Mtxdst.c)
 */

void __fastcall std::_Init_locks::~_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v2; // rdi

  if ( _InterlockedDecrement(&dword_18004B480) < 0 )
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
