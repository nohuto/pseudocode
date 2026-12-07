/*
 * XREFs of _RTC_Initialize
 * Callers:
 *     pre_c_initialization
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __cdecl RTC_Initialize()
{
  void (**i)(void); // rbx

  for ( i = &_rtc_izz; i < &_rtc_izz; ++i )
  {
    if ( *i )
    {
      (*i)();
    }
  }
}
