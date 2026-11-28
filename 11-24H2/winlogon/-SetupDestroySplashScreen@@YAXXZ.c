/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x140041394
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400E5C38 )
    {
      qword_1400E5C38();
      v0 = hLibModule;
    }
    qword_1400E5C48 = 0LL;
    qword_1400E5C38 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
