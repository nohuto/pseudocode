/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SetupCreateSplashScreen(HDESK a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    qword_1400E4BC0 = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_1400E4BC0
      && (qword_1400E4BB0 = (__int64 (*)(void))GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      ((void (__fastcall *)(HDESK))qword_1400E4BC0)(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
