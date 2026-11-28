/*
 * XREFs of ?ShellComponentSetup@@YAXPEBG0@Z @ 0x1802CEA20
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x18012DE64 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ShellComponentSetup(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rax

  Library = LoadLibraryExW(a1, 0LL, 0x800u);
  v4 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "DllInstall");
    if ( ProcAddress )
      ((void (__fastcall *)(__int64, const unsigned __int16 *))ProcAddress)(1LL, a2);
    FreeLibrary(v4);
  }
}
