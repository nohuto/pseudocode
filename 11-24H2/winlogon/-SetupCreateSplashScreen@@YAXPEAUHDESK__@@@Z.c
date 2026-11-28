/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x1400A9A90
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     <none>
 */

void __fastcall SetupCreateSplashScreen(HDESK a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    qword_1400E5C48 = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_1400E5C48
      && (qword_1400E5C38 = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      ((void (__fastcall *)(HDESK))qword_1400E5C48)(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
