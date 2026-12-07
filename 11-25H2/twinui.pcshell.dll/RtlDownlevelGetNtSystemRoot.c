/*
 * XREFs of RtlDownlevelGetNtSystemRoot
 * Callers:
 *     AslEnvBuildBasic
 *     AslEnvVarQuery
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 RtlDownlevelGetNtSystemRoot()
{
  __int64 v0; // rbx
  HMODULE Library; // rax
  HMODULE v2; // rdi
  __int64 (*ProcAddress)(void); // rax

  v0 = qword_180960190;
  if ( !qword_180960190 )
  {
    v0 = 2147352624LL;
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v2 = Library;
    if ( Library )
    {
      ProcAddress = (__int64 (*)(void))GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress )
      {
        v0 = ProcAddress();
      }
      FreeLibrary(v2);
    }
    qword_180960190 = v0;
  }
  return v0;
}
