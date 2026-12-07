/*
 * XREFs of __dyn_tls_init
 * Callers:
 *     __dyn_tls_on_demand_init
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _dyn_tls_init(__int64 a1, int a2)
{
  __int64 v2; // rdx
  void (**i)(void); // rbx

  if ( a2 == 2 )
  {
    v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_DWORD *)(v2 + 4) != 1 )
    {
      *(_DWORD *)(v2 + 4) = 1;
      for ( i = &qword_1800E04F0; i < &qword_1800E04F0; ++i )
      {
        if ( *i )
        {
          (*i)();
        }
      }
    }
  }
  return 1LL;
}
