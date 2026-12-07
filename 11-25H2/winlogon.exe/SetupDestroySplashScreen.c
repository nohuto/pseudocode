/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ
 * Callers:
 *     WinMain
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400E4BB0 )
    {
      qword_1400E4BB0();
      v0 = hLibModule;
    }
    qword_1400E4BC0 = 0LL;
    qword_1400E4BB0 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
